/*
 * XREFs of ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1800B7518
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180041980 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x180036CD0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z @ 0x1800B776C (-_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180105EE8 (__report_rangecheckfailure.c)
 */

int __fastcall _EnumerateBrowserApps(struct CSimpleCaseInsensitiveOrdinalStringArray *a1)
{
  int result; // eax
  unsigned int v3; // r15d
  HKEY *v4; // r12
  HKEY v5; // r13
  DWORD v6; // r14d
  LSTATUS v7; // eax
  int v8; // ebx
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  void *v14; // rsi
  _QWORD *v15; // r8
  PHKEY phkResult; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-B0h] BYREF
  DWORD cchValueName; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD Type; // [rsp+60h] [rbp-A8h] BYREF
  BYTE Data[2]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+278h] [rbp+170h] BYREF

  result = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
             (__int64)a1,
             2uLL);
  if ( result < 0 )
    return result;
  v3 = 0;
  v4 = (HKEY *)&unk_1805DDE58;
  do
  {
    if ( v3 >= 2 )
      return result;
    v5 = *v4;
    result = RegOpenKeyExW(*v4, L"Software\\RegisteredApplications", 0, 0x20019u, &hKey);
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result == -2147024894 || result == -2147024891 )
    {
      result = 0;
      goto LABEL_19;
    }
    if ( result < 0 )
      goto LABEL_19;
    v6 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        cchValueName = 260;
        cbData = 518;
        v7 = RegEnumValueW(hKey, v6, ValueName, &cchValueName, 0LL, &Type, Data, &cbData);
        v8 = v7;
        if ( v7 > 0 )
          v8 = (unsigned __int16)v7 | 0x80070000;
        ++v6;
        if ( v8 < 0 || Type != 1 )
        {
          if ( v8 == -2147024662 )
            v8 = 0;
          goto LABEL_16;
        }
        v9 = cbData & 0xFFFFFFFE;
        if ( v9 >= 0x208 )
          _report_rangecheckfailure();
        *(_WORD *)&Data[v9] = 0;
        if ( _IsBrowserApp(v5, (const unsigned __int16 *)Data) )
          break;
LABEL_16:
        if ( v8 < 0 )
          goto LABEL_17;
      }
      v12 = -1LL;
      do
        ++v12;
      while ( ValueName[v12] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, ValueName, v12, (__int64)phkResult, (char **)&pv);
      if ( v8 < 0 )
        break;
      v13 = *((_QWORD *)a1 + 1);
      v8 = 0;
      v14 = pv;
      if ( v13 != *((_QWORD *)a1 + 3)
        || (v8 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                   (__int64)a1,
                   v13 + 1),
            v8 >= 0) )
      {
        v15 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*((_QWORD *)a1 + 1))++);
        if ( v15 )
          *v15 = v14;
      }
      if ( v8 < 0 )
      {
        CoTaskMemFree(v14);
        goto LABEL_16;
      }
    }
LABEL_17:
    RegCloseKey(hKey);
    result = 0;
    if ( v8 != -2147024637 )
      result = v8;
LABEL_19:
    ++v3;
    ++v4;
  }
  while ( result >= 0 );
  return result;
}
