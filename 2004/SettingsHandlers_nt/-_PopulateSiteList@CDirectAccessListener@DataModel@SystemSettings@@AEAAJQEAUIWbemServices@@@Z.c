/*
 * XREFs of ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x1800A8888
 * Callers:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A8270 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Find@?$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJPEBGPEA_K_K@Z @ 0x18009AB00 (-Find@-$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEB.c)
 *     ?AddSorted@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAGPEA_K@Z @ 0x1800A8FB0 (-AddSorted@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLoc.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_PopulateSiteList(
        SystemSettings::DataModel::CDirectAccessListener *this,
        struct IWbemServices *const a2)
{
  int v3; // ebx
  const WCHAR *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rdi
  WCHAR *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  LPVOID v11; // [rsp+48h] [rbp-29h] BYREF
  LPVOID pv[3]; // [rsp+50h] [rbp-21h] BYREF
  VARIANTARG v13; // [rsp+68h] [rbp-9h] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+98h] [rbp+27h]
  _BYTE v16[40]; // [rsp+A0h] [rbp+2Fh] BYREF
  char v17; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 v18; // [rsp+E8h] [rbp+77h] BYREF
  __int64 v19; // [rsp+F0h] [rbp+7Fh] BYREF

  v15 = -2LL;
  v19 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IWbemServices *const, const wchar_t *, const wchar_t *, __int64, _QWORD, __int64 *))a2->lpVtbl->ExecQuery)(
         a2,
         L"WQL",
         L"SELECT * FROM MSFT_DASiteTableEntry",
         32LL,
         0LL,
         &v19);
  if ( v3 >= 0 )
  {
    v4 = 0LL;
    v5 = 0LL;
    v18 = 0LL;
    while ( 1 )
    {
      v6 = v19;
      if ( v5 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64 *, char *))(*(_QWORD *)v6 + 32LL))(
             v6,
             0xFFFFFFFFLL,
             1LL,
             &v18,
             &v17) )
      {
        break;
      }
      VariantInit(&pvarg);
      v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v18 + 32LL))(
             v18,
             L"EntryPointName",
             0LL,
             &pvarg,
             0LL,
             0LL);
      if ( v3 >= 0 )
      {
        memset(pv, 0, sizeof(pv));
        v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)pv,
               pvarg.puiVal,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v3 < 0
          || (VariantInit(&v13),
              v3 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v18 + 32LL))(
                     v18,
                     L"State",
                     0LL,
                     &v13,
                     0LL,
                     0LL),
              v3 < 0) )
        {
          v7 = (WCHAR *)pv[0];
        }
        else
        {
          v7 = (WCHAR *)pv[0];
          v11 = pv[0];
          v3 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::AddSorted(
                 (char *)this + 224,
                 &v11,
                 v16);
          if ( v3 >= 0 )
          {
            if ( v13.lVal > 0 )
            {
              v4 = v7;
              if ( v13.lVal == 1 )
                *((_BYTE *)this + 212) = 1;
            }
            v7 = 0LL;
          }
          VariantClear(&v13);
        }
        VariantClear(&pvarg);
        if ( v7 )
          CoTaskMemFree(v7);
      }
      v5 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        v5 = v18;
      }
    }
    if ( v3 >= 0
      && (int)CSimpleStringArrayBase<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::Find(
                (_QWORD *)this + 28,
                v4,
                (_QWORD *)this + 27) >= 0 )
    {
      *((_BYTE *)this + 213) = 1;
    }
    v8 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  v9 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v3;
}
