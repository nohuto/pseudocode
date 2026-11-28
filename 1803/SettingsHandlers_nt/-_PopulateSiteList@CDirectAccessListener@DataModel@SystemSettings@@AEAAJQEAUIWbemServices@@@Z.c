/*
 * XREFs of ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x1800E2D38
 * Callers:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E2C8C (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJAEBVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@AEBQEAGPEA_K@Z @ 0x1800E1A94 (--$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@-$CTSimpleFixedAr.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1800E1D88 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUs.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_PopulateSiteList(
        SystemSettings::DataModel::CDirectAccessListener *this,
        struct IWbemServices *const a2)
{
  __int64 v4; // rdi
  int inserted; // esi
  const WCHAR *lpString2; // r12
  __int64 v7; // rbx
  int i; // eax
  __int64 v9; // rdx
  const WCHAR *v10; // r15
  __int64 v11; // rbx
  PCNZWCH v13; // [rsp+40h] [rbp-39h] BYREF
  const WCHAR *v14; // [rsp+48h] [rbp-31h] BYREF
  __int64 v15; // [rsp+50h] [rbp-29h]
  __int64 v16; // [rsp+58h] [rbp-21h]
  unsigned __int64 v17; // [rsp+60h] [rbp-19h] BYREF
  VARIANTARG v18; // [rsp+68h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp+7h] BYREF
  __int64 v20; // [rsp+98h] [rbp+1Fh]
  char v21; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v22; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v23; // [rsp+F8h] [rbp+7Fh] BYREF

  v20 = -2LL;
  v4 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  inserted = ((__int64 (__fastcall *)(struct IWbemServices *const, const wchar_t *, const wchar_t *, __int64, _QWORD, __int64 *))a2->lpVtbl->ExecQuery)(
               a2,
               L"WQL",
               L"SELECT * FROM MSFT_DASiteTableEntry",
               32LL,
               0LL,
               &v23);
  if ( inserted >= 0 )
  {
    lpString2 = 0LL;
    v22 = 0LL;
    v7 = v23;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    for ( i = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, char *))(*(_QWORD *)v7 + 32LL))(
                v7,
                0xFFFFFFFFLL,
                1LL,
                &v22,
                &v21);
          !i;
          i = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, char *))(*(_QWORD *)v11 + 32LL))(
                v11,
                0xFFFFFFFFLL,
                1LL,
                &v22,
                &v21) )
    {
      VariantInit(&pvarg);
      inserted = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v22 + 32LL))(
                   v22,
                   L"EntryPointName",
                   0LL,
                   &pvarg,
                   0LL,
                   0LL);
      if ( inserted >= 0 )
      {
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        inserted = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)&v14,
                     pvarg.pcVal,
                     0xFFFFFFFFFFFFFFFFuLL);
        if ( inserted >= 0 )
        {
          VariantInit(&v18);
          inserted = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v22 + 32LL))(
                       v22,
                       L"State",
                       0LL,
                       &v18,
                       0LL,
                       0LL);
          if ( inserted >= 0 )
          {
            v10 = v14;
            v13 = v14;
            CTSimpleFixedArray<unsigned short *,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::BinarySearchEx<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(
              (_QWORD *)this + 28,
              v9,
              &v13,
              &v17);
            inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                         (_QWORD *)this + 28,
                         &v13,
                         v17);
            if ( inserted >= 0 )
            {
              if ( v18.lVal > 0 )
              {
                lpString2 = v10;
                if ( v18.lVal == 1 )
                  *((_BYTE *)this + 212) = 1;
              }
              v14 = 0LL;
              v16 = 0LL;
              v15 = 0LL;
            }
            VariantClear(&v18);
          }
        }
        VariantClear(&pvarg);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v11 = v23;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    if ( inserted >= 0 )
    {
      *((_QWORD *)this + 27) = 0LL;
      if ( *((_QWORD *)this + 29) )
      {
        while ( CompareStringW(0x400u, 1u, *(PCNZWCH *)(*((_QWORD *)this + 28) + 8 * v4), -1, lpString2, -1) != 2 )
        {
          if ( (unsigned __int64)++v4 >= *((_QWORD *)this + 29) )
            goto LABEL_21;
        }
        *((_QWORD *)this + 27) = v4;
        *((_BYTE *)this + 213) = 1;
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return (unsigned int)inserted;
}
