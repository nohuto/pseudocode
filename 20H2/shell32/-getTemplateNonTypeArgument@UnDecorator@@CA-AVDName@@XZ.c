/*
 * XREFs of ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18003AA1C
 * Callers:
 *     sub_18003F1E0 @ 0x18003F1E0 (sub_18003F1E0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18003EF00 @ 0x18003EF00 (sub_18003EF00.c)
 *     sub_18003F7BC @ 0x18003F7BC (sub_18003F7BC.c)
 *     sub_1800876C4 @ 0x1800876C4 (sub_1800876C4.c)
 *     sub_1800A6550 @ 0x1800A6550 (sub_1800A6550.c)
 *     sub_1800B846C @ 0x1800B846C (sub_1800B846C.c)
 *     sub_1800B9064 @ 0x1800B9064 (sub_1800B9064.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180224FC0 @ 0x180224FC0 (sub_180224FC0.c)
 *     sub_180225914 @ 0x180225914 (sub_180225914.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall UnDecorator::getTemplateNonTypeArgument(__int64 a1)
{
  signed int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rsi
  int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // r9
  int v9; // r15d
  const WCHAR *v10; // r15
  __int64 v11; // rsi
  const WCHAR **v12; // rbx
  unsigned __int64 v13; // rdi
  const WCHAR *v14; // rax
  LPWSTR *v15; // rcx
  WCHAR *v16; // rcx
  const WCHAR *v17; // rsi
  char v18; // r12
  const WCHAR *v19; // rcx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v21; // r15
  const WCHAR *v22; // rsi
  __int64 v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  bool v26; // zf
  char v27; // al
  unsigned __int64 i; // r14
  unsigned __int64 j; // r14
  char v31; // r12
  unsigned __int64 v32; // r15
  const WCHAR *v33; // rax
  __int64 v34; // r9
  const WCHAR *v35; // rax
  LPWSTR ppwsz; // [rsp+38h] [rbp-79h] BYREF
  LPVOID v37; // [rsp+40h] [rbp-71h] BYREF
  __int64 v38; // [rsp+48h] [rbp-69h]
  __int128 v39; // [rsp+50h] [rbp-61h]
  char v40; // [rsp+60h] [rbp-51h]
  LPCWSTR psz; // [rsp+68h] [rbp-49h] BYREF
  LPVOID v42; // [rsp+70h] [rbp-41h] BYREF
  unsigned __int64 v43; // [rsp+78h] [rbp-39h]
  __int128 v44; // [rsp+80h] [rbp-31h]
  char v45; // [rsp+90h] [rbp-21h]
  _UNKNOWN **v46; // [rsp+98h] [rbp-19h] BYREF
  LPVOID v47[2]; // [rsp+A0h] [rbp-11h]
  LPVOID pv; // [rsp+B0h] [rbp-1h]
  _UNKNOWN **v49; // [rsp+B8h] [rbp+7h] BYREF
  __int128 v50; // [rsp+C0h] [rbp+Fh]
  __int64 v51; // [rsp+D0h] [rbp+1Fh]

  v2 = 0;
  if ( (*(_DWORD *)(a1 + 192) & 0x8000) != 0 )
  {
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", 0, 0x20019u, (PHKEY)&ppwsz) )
    {
      *(_QWORD *)(a1 + 56) = ppwsz;
      goto LABEL_3;
    }
    v2 = sub_180036360();
  }
  if ( v2 < 0 )
    return (unsigned int)v2;
LABEL_3:
  v3 = *(_QWORD *)(a1 + 48);
  v4 = *(_QWORD *)(a1 + 56);
  if ( (int)QuerySourceCreateFromKey(v4, v3, 0LL, &unk_1805F3FA8, a1 + 208) < 0 )
    SHCORE_127(v4, v3, 0LL, 512LL, &unk_1805F3FA8, a1 + 208);
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0;
  v5 = *(_DWORD *)(a1 + 192) & 0x8000;
  v6 = *(_QWORD *)(a1 + 208);
  v7 = *(_QWORD *)(a1 + 48);
  v9 = sub_1800A6550(&v37, 2LL);
  if ( v9 < 0 )
  {
    v13 = v38;
    v12 = (const WCHAR **)v37;
    goto LABEL_18;
  }
  psz = 0LL;
  if ( v6 && (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPCWSTR *))(*(_QWORD *)v6 + 32LL))(v6, 0LL, 0LL, &psz) >= 0 )
  {
    v10 = psz;
    v11 = 0LL;
    v12 = (const WCHAR **)v37;
    v13 = v38;
    if ( v38 )
    {
      while ( CompareStringOrdinal(v12[v11], -1, v10, -1, 1) != 2 )
      {
        if ( ++v11 >= v13 )
          goto LABEL_9;
      }
      v14 = v12[v11];
    }
    else
    {
LABEL_9:
      v14 = 0LL;
    }
    if ( v14 || SHStrDupW(v10, &ppwsz) < 0 )
      goto LABEL_15;
    if ( v13 != *((_QWORD *)&v39 + 1) )
      goto LABEL_13;
    if ( (int)sub_1800A6550(&v37, v13 + 1) >= 0 )
    {
      v13 = v38;
      v12 = (const WCHAR **)v37;
LABEL_13:
      v38 = ++v13;
      v15 = (LPWSTR *)&v12[v13 - 1];
      if ( v15 )
        *v15 = ppwsz;
      goto LABEL_15;
    }
    CoTaskMemFree(ppwsz);
  }
  else if ( !v5 )
  {
    sub_18003F7BC(&v37, v7);
  }
  v13 = v38;
  v12 = (const WCHAR **)v37;
LABEL_15:
  v9 = -2147024894;
  if ( v13 )
    v9 = 0;
  v16 = (WCHAR *)psz;
  psz = 0LL;
  CoTaskMemFree(v16);
LABEL_18:
  v17 = 0LL;
  v18 = 0;
  if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024894 )
    goto LABEL_45;
  *(_OWORD *)v47 = 0LL;
  pv = 0LL;
  v46 = &off_180598248;
  v19 = *(const WCHAR **)(a1 + 48);
  if ( v19 && *v19 == 46 )
  {
    if ( (*(_DWORD *)(a1 + 192) & 0x8000) == 0 )
    {
      ExtensionW = PathFindExtensionW(v19);
      if ( StrCmpICW(L".lnk", ExtensionW) )
      {
        v21 = PathFindExtensionW(*(LPCWSTR *)(a1 + 48));
        v22 = L".exe";
        while ( lstrcmpiW(v21, v22) )
        {
          v23 = -1LL;
          do
            ++v23;
          while ( v22[v23] );
          v22 += v23 + 1;
          if ( !*v22 )
            goto LABEL_28;
        }
      }
    }
    v18 = 1;
    v17 = *v12;
    if ( !*v12 )
    {
      v33 = L"Unknown";
      if ( (*(_BYTE *)(a1 + 220) & 1) != 0 )
        v33 = *v12;
      v17 = v33;
    }
    *(_BYTE *)(a1 + 216) = 1;
  }
  else
  {
LABEL_28:
    LOBYTE(v8) = 1;
    v17 = (const WCHAR *)sub_1800876C4(a1, &v46, &v37, v8);
    v13 = v38;
    v12 = (const WCHAR **)v37;
  }
  v24 = pv;
  pv = 0LL;
  CoTaskMemFree(v24);
  if ( v47[1] )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v47[1] + 16LL))(v47[1]);
  v25 = v47[0];
  v47[0] = 0LL;
  CoTaskMemFree(v25);
  if ( !v17 || (v26 = CompareStringOrdinal(v17, -1, L"Unknown", -1, 1) == 2, v27 = 1, v26) )
LABEL_45:
    v27 = 0;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0;
  if ( !v27 && !v18 && (int)sub_1800B9064(*(_QWORD *)(a1 + 48), &v42) >= 0 )
  {
    v31 = 0;
    v32 = 0LL;
    if ( v43 )
    {
      do
      {
        if ( !sub_180225914(&v37, *((_QWORD *)v42 + v32)) && sub_1800B846C(&v37, *((_QWORD *)v42 + v32)) )
          v31 = 1;
        ++v32;
      }
      while ( v32 < v43 );
      if ( v31 )
      {
        v50 = 0LL;
        v51 = 0LL;
        v49 = &off_180598248;
        LOBYTE(v34) = 1;
        v35 = (const WCHAR *)sub_1800876C4(a1, &v49, &v37, v34);
        v17 = v35;
        if ( v35 )
          CompareStringOrdinal(v35, -1, L"Unknown", -1, 1);
        sub_180224FC0(&v49);
        v13 = v38;
        v12 = (const WCHAR **)v37;
      }
      else
      {
        v13 = v38;
        v12 = (const WCHAR **)v37;
      }
    }
  }
  if ( v17 )
    v2 = sub_18003EF00(a1, v17, 0LL);
  else
    v2 = -2147023741;
  for ( i = 0LL; i < v43; ++i )
    CoTaskMemFree(*((LPVOID *)v42 + i));
  if ( v42 )
  {
    CoTaskMemFree(v42);
    v42 = 0LL;
  }
  v43 = 0LL;
  *((_QWORD *)&v44 + 1) = 0LL;
  for ( j = 0LL; j < v13; ++j )
    CoTaskMemFree((LPVOID)v12[j]);
  if ( v12 )
    CoTaskMemFree(v12);
  return (unsigned int)v2;
}
