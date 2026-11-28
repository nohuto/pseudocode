/*
 * XREFs of ??0CCopyThread@@QAE@PAUIUnknown@@PBGPAUIDataObject@@K1@Z @ 0x69C5BB54
 * Callers:
 *     ??$Make@VCCopyThread@@AAPAUIUnknown@@AAPBGAAPAUIDataObject@@AAKAAPBG@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCopyThread@@@12@AAPAUIUnknown@@AAPBGAAPAUIDataObject@@AAK1@Z @ 0x69C5BAD4 (--$Make@VCCopyThread@@AAPAUIUnknown@@AAPBGAAPAUIDataObject@@AAKAAPBG@Details@WRL@Microsoft@@YG-A.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x698C6DCF (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     ?MarshalToGIT@@YGJPAUIUnknown@@ABU_GUID@@PAK@Z @ 0x69902DBF (-MarshalToGIT@@YGJPAUIUnknown@@ABU_GUID@@PAK@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$SetInterface@UIDataObject@@@@YGJPAPAUIDataObject@@PAUIUnknown@@@Z @ 0x69B16922 (--$SetInterface@UIDataObject@@@@YGJPAPAUIDataObject@@PAUIUnknown@@@Z.c)
 */

CCopyThread *__thiscall CCopyThread::CCopyThread(
        CCopyThread *this,
        struct IUnknown *a2,
        const unsigned __int16 *a3,
        struct IDataObject *a4,
        unsigned int a5,
        char *a6)
{
  void **v7; // esi
  void *v8; // eax
  int v9; // eax
  void *v10; // ecx
  int v11; // eax
  void *v12; // ecx
  int v13; // edx
  int v14; // esi
  unsigned int v15; // ecx
  unsigned int v16; // eax
  size_t v18; // [esp-4h] [ebp-50h]
  const struct _GUID *v19; // [esp+0h] [ebp-4Ch]
  unsigned int *v20; // [esp+4h] [ebp-48h]
  void (__stdcall *v21)(LPVOID); // [esp+20h] [ebp-2Ch] BYREF
  void *ppvOut; // [esp+24h] [ebp-28h] BYREF
  void *v23; // [esp+28h] [ebp-24h] BYREF
  unsigned int v24[2]; // [esp+2Ch] [ebp-20h] BYREF
  int v25; // [esp+34h] [ebp-18h]
  int v26; // [esp+38h] [ebp-14h]
  int v27; // [esp+48h] [ebp-4h]

  v21 = (void (__stdcall *)(LPVOID))this;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(this);
  v27 = 0;
  *(_DWORD *)this = &CCopyThread::`vftable';
  GetWindowFromSite(a2, (HWND *)&v23);
  *((_DWORD *)this + 3) = v23;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  v7 = (void **)((char *)this + 92);
  *((_DWORD *)this + 7) = a5;
  *((_WORD *)this + 16) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 23) = 0;
  LOBYTE(v27) = 2;
  if ( a6 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v23,
      a6,
      0xFFFFFFFF);
    if ( v7 == &v23 )
    {
      v8 = v23;
    }
    else
    {
      if ( *v7 )
        wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v7);
      *v7 = v23;
      v8 = 0;
    }
    if ( v8 )
    {
      v23 = v8;
      v21 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v23);
    }
  }
  LODWORD(v18) = 44;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  memset((char *)this + 48, 0, v18);
  if ( IUnknown_QueryService(a2, &IID_IFolderView, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) >= 0 )
  {
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppvOut)(
           **(_DWORD **)ppvOut,
           ppvOut,
           &_GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
           &v23) >= 0 )
    {
      v9 = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v23 + 80))(
             *(_DWORD *)(*(_DWORD *)v23 + 80),
             v23,
             (char *)this + 40);
      v10 = v23;
      *((_BYTE *)this + 33) = v9 == 0;
      v11 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v10 + 92))(
              *(_DWORD *)(*(_DWORD *)v10 + 92),
              v10,
              0);
      v12 = v23;
      *((_BYTE *)this + 32) = v11 == 0;
      if ( !(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v12 + 104))(
              *(_DWORD *)(*(_DWORD *)v12 + 104),
              v12,
              v24)
        && (v13 = v25) != 0
        && (v14 = v26) != 0 )
      {
        v15 = v24[0];
        v16 = v24[1];
        *((_DWORD *)this + 15) = v24[0];
        *((_DWORD *)this + 16) = v16;
        *((_DWORD *)this + 19) = v13;
        *((_DWORD *)this + 20) = v14;
        *((_DWORD *)this + 17) = v15;
      }
      else
      {
        *((_DWORD *)this + 15) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 24);
        *((_DWORD *)this + 16) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 28);
        v16 = 1;
        *((_DWORD *)this + 17) = 1;
        *((_DWORD *)this + 20) = 1;
        *((_DWORD *)this + 19) = 1;
      }
      *((_DWORD *)this + 18) = v16;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
    }
    MarshalToGIT((int)&_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (int)ppvOut, (struct IUnknown *)this + 9, v19, v20);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  *((_DWORD *)this + 4) = StrDupW(a3);
  SetInterface<IDataObject>((int *)this + 5, a4);
  return this;
}
