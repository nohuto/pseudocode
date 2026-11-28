/*
 * XREFs of ?_GetPropertyFromCache@CObservableItem@@AEAAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803AE5E0
 * Callers:
 *     ?GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1803A8E90 (-GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A5FC8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1803A8BD4 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803AC648 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 */

__int64 __fastcall CObservableItem::_GetPropertyFromCache(
        CObservableItem *this,
        HSTRING a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // ebx
  PCWSTR StringRawBuffer; // r12
  int v8; // edi
  __int64 v9; // rbx
  PCWSTR v10; // rax
  const WCHAR *v11; // r8
  const WCHAR *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, void **); // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v6 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v8 = *((_DWORD *)this + 64) - 1;
  while ( !*a4 )
  {
    if ( v8 >= 0 )
    {
      v14 = 0LL;
      v6 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
             (_QWORD *)this + 31,
             v8,
             &v14);
      if ( v6 >= 0 )
      {
        v16 = 0LL;
        if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                    &v14,
                    (__int64 *)&v16) < 0 )
        {
          v6 = 0;
          CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
            (_QWORD *)this + 31,
            v8);
        }
        else
        {
          string = 0LL;
          v9 = (__int64)v16;
          WindowsDeleteString(0LL);
          string = 0LL;
          v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 56LL))(v9, &string);
          if ( v6 >= 0 )
          {
            v10 = WindowsGetStringRawBuffer(string, 0LL);
            v11 = &pszStart;
            v12 = &pszStart;
            if ( v10 )
              v11 = v10;
            if ( StringRawBuffer )
              v12 = StringRawBuffer;
            if ( CompareStringOrdinal(v12, -1, v11, -1, 1) == 2 )
              v6 = (**v16)(v16, &GUID_30da92c0_23e8_42a0_ae7c_734a0e5d2782, a4);
          }
          WindowsDeleteString(string);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      }
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      --v8;
      if ( v6 >= 0 )
        continue;
    }
    if ( !*a4 )
      return (unsigned int)-2147023728;
    return (unsigned int)v6;
  }
  return (unsigned int)v6;
}
