/*
 * XREFs of ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1800834F4
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18008661C (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x18006E230 (SHRegOpenKeyMergeWow64.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A10C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180098DB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180111928 (__report_rangecheckfailure.c)
 */

int __fastcall _EnumerateBrowserApps(struct CSimpleCaseInsensitiveOrdinalStringArray *a1)
{
  int result; // eax
  unsigned int v2; // r14d
  unsigned int v3; // r12d
  HKEY *v4; // r13
  HKEY v5; // rdi
  DWORD v6; // eax
  LSTATUS v7; // eax
  __int64 v8; // r8
  int v9; // ebx
  unsigned __int64 v10; // rax
  bool v11; // di
  const WCHAR **v12; // r15
  const WCHAR *v13; // r8
  char v14; // al
  const WCHAR *v15; // rdx
  LSTATUS ValueW; // eax
  signed int v17; // edi
  struct CSimpleCaseInsensitiveOrdinalStringArray *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  void *v23; // rdi
  _QWORD *v24; // r8
  PHKEY phkResult; // [rsp+28h] [rbp-E0h]
  int v26[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY v27; // [rsp+50h] [rbp-B8h]
  struct CSimpleCaseInsensitiveOrdinalStringArray *v28; // [rsp+58h] [rbp-B0h]
  LPVOID pv; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hkey; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  DWORD cbData; // [rsp+78h] [rbp-90h] BYREF
  DWORD cchValueName; // [rsp+7Ch] [rbp-8Ch] BYREF
  DWORD Type; // [rsp+80h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+84h] [rbp-84h] BYREF
  _WORD pvData[40]; // [rsp+88h] [rbp-80h] BYREF
  BYTE Data[2]; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR ValueName[264]; // [rsp+2E8h] [rbp+1E0h] BYREF

  v28 = a1;
  result = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
             a1,
             2LL);
  v2 = 0;
  if ( result < 0 )
    return result;
  v3 = 0;
  v4 = (HKEY *)&unk_180608FD8;
  do
  {
    if ( v3 >= 2 )
      return result;
    v5 = *v4;
    v27 = *v4;
    result = RegOpenKeyExW(v27, L"Software\\RegisteredApplications", 0, 0x20019u, &hKey);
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
        v26[0] = v6 + 1;
        v7 = RegEnumValueW(hKey, v6, ValueName, &cchValueName, 0LL, &Type, Data, &cbData);
        v9 = v7;
        if ( v7 > 0 )
          v9 = (unsigned __int16)v7 | 0x80070000;
        if ( v9 < 0 || Type != 1 )
        {
          if ( v9 == -2147024662 )
            v9 = 0;
          goto LABEL_29;
        }
        v10 = cbData & 0xFFFFFFFE;
        if ( v10 >= 0x208 )
          _report_rangecheckfailure();
        *(_WORD *)&Data[v10] = 0;
        if ( (int)SHRegOpenKeyMergeWow64(v5, (LPCWSTR)Data, v8, &hkey) >= 0 )
        {
          v11 = 1;
          v12 = (const WCHAR **)&c_rgszBrowserExts;
          do
          {
            if ( v2 >= 2 )
              break;
            v13 = *v12;
            if ( *v12 )
            {
              v14 = 1;
              if ( *v13 == 46 )
                continue;
            }
            v14 = 0;
            pcbData = 78;
            v15 = L"FileAssociations";
            if ( !v14 )
              v15 = L"UrlAssociations";
            ValueW = RegGetValueW(hkey, v15, v13, 2u, 0LL, pvData, &pcbData);
            v17 = ValueW;
            if ( ValueW )
            {
              pvData[0] = 0;
              if ( ValueW > 0 )
                v17 = (unsigned __int16)ValueW | 0x80070000;
            }
            ++v2;
            ++v12;
            v11 = v17 >= 0;
          }
          while ( v11 );
          v18 = v28;
          v2 = 0;
          if ( v11 && (int)SHRegGetBOOLWithREGSAM(hkey, 0LL, L"Hidden", 0, &v26[1]) >= 0 && v26[1] )
            v11 = 0;
          RegCloseKey(hkey);
          if ( v11 )
            break;
        }
LABEL_29:
        v6 = v26[0];
        v5 = v27;
        if ( v9 < 0 )
          goto LABEL_30;
      }
      v21 = -1LL;
      do
        ++v21;
      while ( ValueName[v21] );
      v9 = _AllocStringWorker<CTCoAllocPolicy>(v20, v19, ValueName, v21, (__int64)phkResult, (char **)&pv);
      if ( v9 < 0 )
        break;
      v22 = *((_QWORD *)v18 + 1);
      v9 = 0;
      v23 = pv;
      if ( v22 != *((_QWORD *)v18 + 3)
        || (v9 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                   v18,
                   v22 + 1),
            v9 >= 0) )
      {
        v24 = (_QWORD *)(*(_QWORD *)v18 + 8 * (*((_QWORD *)v18 + 1))++);
        if ( v24 )
          *v24 = v23;
      }
      v6 = v26[0];
      if ( v9 < 0 )
      {
        CoTaskMemFree(v23);
        goto LABEL_29;
      }
      v5 = v27;
    }
LABEL_30:
    RegCloseKey(hKey);
    result = 0;
    if ( v9 != -2147024637 )
      result = v9;
LABEL_32:
    ++v3;
    ++v4;
  }
  while ( result >= 0 );
  return result;
}
