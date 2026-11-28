/*
 * XREFs of ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x18037389C
 * Callers:
 *     ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x180376460 (-s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x1800068E4 (ImageList_Destroy.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x180371E50 (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?GetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z @ 0x180372440 (-GetAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z @ 0x1803734D8 (-LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1803763D0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 */

void __fastcall CRegTreeOptions::OnDPIChanged(CRegTreeOptions *this)
{
  struct _IMAGELIST *v2; // rax
  __int64 v3; // rcx
  unsigned int i; // edi
  char *StringRawBuffer; // rax
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  HSTRING string; // [rsp+28h] [rbp-20h] BYREF

  v2 = (struct _IMAGELIST *)SendMessageW(*((HWND *)this + 4), 0x1109u, 0LL, 0LL);
  if ( v2 )
    ImageList_Destroy(v2);
  CRegTreeOptions::CreateStandardImageList(this);
  v3 = *((_QWORD *)this + 6);
  v6 = 0;
  if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::get_Size(
              v3,
              &v6) >= 0 )
  {
    for ( i = 0; i < v6; ++i )
    {
      if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetAt(
                  *((_QWORD *)this + 6),
                  i,
                  &string) >= 0 )
      {
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        CRegTreeOptions::LoadDefaultIconImage((HIMAGELIST *)this, StringRawBuffer);
      }
    }
  }
  SendMessageW(*((HWND *)this + 4), 0x1109u, 0LL, *((_QWORD *)this + 7));
}
