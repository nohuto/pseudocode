/*
 * XREFs of ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180082580
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180041998 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18004B248 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     SHRegOpenKeyMergeWow64 @ 0x1800828C8 (SHRegOpenKeyMergeWow64.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A7AD4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800DF414 (__report_rangecheckfailure.c)
 */

int __fastcall _EnumerateBrowserApps(struct CSimpleCaseInsensitiveOrdinalStringArray *a1)
{
  int result; // eax
  unsigned int v2; // r14d
  HKEY *v3; // rcx
  unsigned int v4; // r13d
  HKEY v5; // rdi
  DWORD v6; // r12d
  LSTATUS v7; // eax
  int v8; // ebx
  unsigned __int64 v9; // rax
  bool v10; // di
  const WCHAR **v11; // r15
  const WCHAR *v12; // r8
  char v13; // al
  const WCHAR *v14; // rdx
  LSTATUS ValueW; // eax
  signed int v16; // edi
  struct CSimpleCaseInsensitiveOrdinalStringArray *v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  void *v22; // rdi
  _QWORD *v23; // r8
  PHKEY phkResult; // [rsp+28h] [rbp-E0h]
  int v25[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY v26; // [rsp+50h] [rbp-B8h]
  char *v27; // [rsp+58h] [rbp-B0h]
  struct CSimpleCaseInsensitiveOrdinalStringArray *v28; // [rsp+60h] [rbp-A8h]
  LPVOID pv; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hkey; // [rsp+70h] [rbp-98h]
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  DWORD cbData; // [rsp+80h] [rbp-88h] BYREF
  DWORD cchValueName; // [rsp+84h] [rbp-84h] BYREF
  DWORD Type; // [rsp+88h] [rbp-80h] BYREF
  DWORD pcbData[3]; // [rsp+8Ch] [rbp-7Ch] BYREF
  _WORD pvData[40]; // [rsp+98h] [rbp-70h] BYREF
  BYTE Data[2]; // [rsp+E8h] [rbp-20h] BYREF
  WCHAR ValueName[264]; // [rsp+2F8h] [rbp+1F0h] BYREF

  v28 = a1;
  result = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
             (__int64)a1,
             2uLL);
  v2 = 0;
  if ( result < 0 )
    return result;
  v3 = (HKEY *)&unk_180563BD8;
  v4 = 0;
  v27 = (char *)&unk_180563BD8;
  do
  {
    if ( v4 >= 2 )
      return result;
    v5 = *v3;
    v26 = v5;
    result = RegOpenKeyExW(v5, L"Software\\RegisteredApplications", 0, 0x20019u, &hKey);
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result == -2147024894 || result == -2147024891 )
    {
      result = 0;
      goto LABEL_32;
    }
    if ( result < 0 )
      goto LABEL_32;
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
          goto LABEL_29;
        }
        v9 = cbData & 0xFFFFFFFE;
        if ( v9 >= 0x208 )
          _report_rangecheckfailure();
        *(_WORD *)&Data[v9] = 0;
        if ( (int)SHRegOpenKeyMergeWow64(v5, (LPCWSTR)Data) >= 0 )
        {
          v10 = 1;
          v11 = (const WCHAR **)&c_rgszBrowserExts;
          do
          {
            if ( v2 >= 2 )
              break;
            v12 = *v11;
            if ( *v11 )
            {
              v13 = 1;
              if ( *v12 == 46 )
                continue;
            }
            v13 = 0;
            pcbData[0] = 78;
            v14 = L"FileAssociations";
            if ( !v13 )
              v14 = L"UrlAssociations";
            ValueW = RegGetValueW(hkey, v14, v12, 2u, 0LL, pvData, pcbData);
            v16 = ValueW;
            if ( ValueW )
            {
              pvData[0] = 0;
              if ( ValueW > 0 )
                v16 = (unsigned __int16)ValueW | 0x80070000;
            }
            ++v2;
            ++v11;
            v10 = v16 >= 0;
          }
          while ( v10 );
          v17 = v28;
          v2 = 0;
          if ( v10 && (int)SHRegGetBOOLWithREGSAM(hkey, 0LL, L"Hidden", 0, v25) >= 0 && v25[0] )
            v10 = 0;
          RegCloseKey(hkey);
          if ( v10 )
            break;
        }
LABEL_29:
        v5 = v26;
        if ( v8 < 0 )
          goto LABEL_30;
      }
      v20 = -1LL;
      do
        ++v20;
      while ( ValueName[v20] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, ValueName, v20, (__int64)phkResult, (char **)&pv);
      if ( v8 < 0 )
        break;
      v21 = *((_QWORD *)v17 + 1);
      v8 = 0;
      v22 = pv;
      if ( v21 != *((_QWORD *)v17 + 3)
        || (v8 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                   (__int64)v17,
                   v21 + 1),
            v8 >= 0) )
      {
        v23 = (_QWORD *)(*(_QWORD *)v17 + 8 * (*((_QWORD *)v17 + 1))++);
        if ( v23 )
          *v23 = v22;
      }
      if ( v8 < 0 )
      {
        CoTaskMemFree(v22);
        goto LABEL_29;
      }
      v5 = v26;
    }
LABEL_30:
    RegCloseKey(hKey);
    result = 0;
    if ( v8 != -2147024637 )
      result = v8;
LABEL_32:
    ++v4;
    v3 = (HKEY *)(v27 + 8);
    v27 += 8;
  }
  while ( result >= 0 );
  return result;
}
