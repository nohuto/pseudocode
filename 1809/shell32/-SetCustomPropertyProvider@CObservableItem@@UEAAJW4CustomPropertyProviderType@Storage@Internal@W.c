/*
 * XREFs of ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x1803AE4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z @ 0x1803A6750 (--$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A7CA8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x1803A8F38 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1803AA844 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x1803AB0A4 (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803AE1E8 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 */

__int64 __fastcall CObservableItem::SetCustomPropertyProvider(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  int v6; // esi
  _QWORD *v7; // r13
  unsigned __int64 v8; // r15
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  HSTRING string; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  if ( !a2 )
  {
    v11 = (__int64 *)(a1 + 160);
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(v11, a3);
    return v3;
  }
  if ( a2 == 1 )
  {
    v6 = *(_DWORD *)(a1 + 232) - 1;
    if ( v6 >= 0 )
    {
      v7 = (_QWORD *)(a1 + 224);
      v8 = v6;
      do
      {
        v13 = 0LL;
        if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
                    v7,
                    v8,
                    &v13) >= 0 )
        {
          v17 = 0LL;
          if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                      &v13,
                      &v17) < 0 )
          {
            CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
              v7,
              v8);
          }
          else
          {
            v9 = v17;
            string = 0LL;
            WindowsDeleteString(0LL);
            string = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 56LL))(v9, &string) >= 0
              && (unsigned int)GetPropertyNamespace(string) == 2 )
            {
              v16 = 0LL;
              v15 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
              if ( (*(int (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)a3 + 48LL))(a3, string, &v15) >= 0 )
              {
                v10 = v15;
                if ( v15 )
                {
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
                  (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 64LL))(
                    v10,
                    (a1 + 8) & -(__int64)(a1 != 24),
                    &v16);
                }
              }
              (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v17 + 72LL))(
                v17,
                (a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 24) >> 64),
                v16);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        }
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        --v8;
        --v6;
      }
      while ( v6 >= 0 );
    }
    v11 = (__int64 *)(a1 + 168);
    goto LABEL_22;
  }
  return (unsigned int)CheckAndReportError<unsigned short const,5>(a1, (__int64)L"type");
}
