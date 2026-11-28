/*
 * XREFs of sub_1800D402C @ 0x1800D402C
 * Callers:
 *     sub_1800D3B20 @ 0x1800D3B20 (sub_1800D3B20.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     sub_1800D42DC @ 0x1800D42DC (sub_1800D42DC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x18020E890 (SHELL32_851.c)
 */

__int64 __fastcall sub_1800D402C(__int64 a1, __int64 a2, int a3)
{
  int v4; // r15d
  unsigned int v6; // edi
  void *v7; // rcx
  _DWORD *v8; // rax
  DWORD v9; // r14d
  const IID *v10; // rdx
  unsigned int v11; // edx
  int i; // edi
  int *v13; // rcx
  int v14; // eax
  _DWORD *v16; // rcx
  signed int v17; // eax
  __int128 *v18; // rax
  int v19; // esi
  int v20; // edi
  int *v21; // rcx
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  int phkResult; // [rsp+20h] [rbp-E0h]
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName[2]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v31; // [rsp+5Ch] [rbp-A4h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-A0h] BYREF
  CLSID v33; // [rsp+70h] [rbp-90h] BYREF
  __int128 v34; // [rsp+80h] [rbp-80h]
  WCHAR Name[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SubKey[264]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = a2;
  v6 = 0;
  if ( (int)sub_180056860(
              (char *)SubKey,
              260LL,
              (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews",
              a2) >= 0
    && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
  {
    v30 = 0;
    sub_180068D9C(hKey, 0LL, L"OverrideParentTopViews", &v30);
    if ( v30 )
    {
      while ( 1 )
      {
        v16 = *(_DWORD **)(a1 + 1184);
        v17 = v16 ? *v16 : 0;
        if ( (int)v6 >= v17 )
          break;
        v18 = (__int128 *)sub_1800A0920((__int64)v16, v6);
        v33 = *(CLSID *)(a1 + 48);
        v34 = *v18;
        if ( (int)SHELL32_851(&v33, &stru_1805FE7A8, cchName) >= 0 )
        {
          if ( (***(int (__fastcall ****)(_QWORD, void *, IUnknown **))cchName)(
                 *(_QWORD *)cchName,
                 &unk_1806000E8,
                 &punk) >= 0 )
          {
            ((void (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[1].QueryInterface)(punk, a1 + 32);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)cchName + 16LL))(*(_QWORD *)cchName);
        }
        ++v6;
      }
    }
    else
    {
      v7 = *(void **)(a1 + 1184);
      if ( v7 )
      {
        sub_1800A75B0(v7, (unsigned int (__fastcall *)(__int64, __int64))sub_18020B2E0, 0LL);
        *(_QWORD *)(a1 + 1184) = 0LL;
      }
      v8 = sub_180069C30(32, 5);
      *(_QWORD *)(a1 + 1184) = v8;
      if ( !v8 )
      {
        v6 = -2147024882;
LABEL_22:
        RegCloseKey(hKey);
        return v6;
      }
    }
    v9 = 0;
    v6 = 0;
    cchName[0] = 39;
    if ( !RegEnumKeyExW(hKey, 0, Name, cchName, 0LL, 0LL, 0LL, 0LL) )
    {
      do
      {
        cchName[0] = 39;
        if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
        {
          punk = 0LL;
          if ( v30 || (v10 = &stru_180602260, a3) )
            LODWORD(v10) = a1 + 48;
          sub_1800D42DC(a1 + 32, (int)v10, (int)&pclsid, v4, phkResult, (void **)&punk);
          if ( v30 )
          {
            v19 = 0;
            v20 = 0;
            do
            {
              v21 = *(int **)(a1 + 1184);
              if ( v21 )
                v22 = *v21;
              else
                v22 = 0;
              if ( v20 >= v22 )
                break;
              v23 = sub_1800A0920((__int64)v21, v20);
              v24 = *(_QWORD *)v23 - *(_QWORD *)&pclsid.Data1;
              if ( *(_QWORD *)v23 == *(_QWORD *)&pclsid.Data1 )
                v24 = *(_QWORD *)(v23 + 8) - *(_QWORD *)pclsid.Data4;
              if ( !v24 )
              {
                v19 = 1;
                if ( punk )
                {
                  IUnknown_Set((IUnknown **)(v23 + 24), punk);
                }
                else
                {
                  if ( v23 )
                    sub_1800444F8((__int64 *)(v23 + 24));
                  sub_1800AA5A0(*(int **)(a1 + 1184), v20);
                }
              }
              ++v20;
            }
            while ( !v19 );
          }
          else if ( punk )
          {
            v31 = 0;
            sub_180068D9C(hKey, Name, L"Order", &v31);
            v11 = v31;
            for ( i = 0; ; ++i )
            {
              v13 = *(int **)(a1 + 1184);
              if ( v13 )
              {
                v14 = *v13;
              }
              else
              {
                v14 = 0;
                v13 = 0LL;
              }
              if ( i >= v14 )
                break;
              v25 = sub_1800A0920((__int64)v13, i);
              v11 = v31;
              if ( *(_DWORD *)(v25 + 16) >= v31 )
              {
                v13 = *(int **)(a1 + 1184);
                break;
              }
            }
            LODWORD(v34) = v11;
            v33 = pclsid;
            *((_QWORD *)&v34 + 1) = punk;
            if ( (unsigned int)sub_1800A25B0((__int64)v13, i, &v33) != -1 )
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
          }
          sub_1800444F8((__int64 *)&punk);
        }
        ++v9;
      }
      while ( !RegEnumKeyExW(hKey, v9, Name, cchName, 0LL, 0LL, 0LL, 0LL) );
      v6 = 0;
    }
    goto LABEL_22;
  }
  return v6;
}
