/*
 * XREFs of sub_180015358 @ 0x180015358
 * Callers:
 *     sub_1800152A8 @ 0x1800152A8 (sub_1800152A8.c)
 * Callees:
 *     sub_1800154DC @ 0x1800154DC (sub_1800154DC.c)
 *     sub_1800157FC @ 0x1800157FC (sub_1800157FC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800AD918 @ 0x1800AD918 (sub_1800AD918.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180284C40 @ 0x180284C40 (sub_180284C40.c)
 *     sub_18028552C @ 0x18028552C (sub_18028552C.c)
 *     sub_18028670C @ 0x18028670C (sub_18028670C.c)
 *     sub_180286894 @ 0x180286894 (sub_180286894.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180015358(__int64 a1, int a2, __int64 a3, const WCHAR *a4)
{
  unsigned int v8; // esi
  _QWORD *v9; // r15
  _QWORD *v10; // r14
  LPWSTR FileNameW; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  __int64 *v15; // rcx
  HKEY v16; // r14
  __int64 *v17; // rbx
  __int64 v18; // rdi
  int (__fastcall *v19)(__int64, __int64, _QWORD, __int128 *, HKEY *); // rbx
  int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // rax
  _BYTE v25[8]; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  __int128 v27; // [rsp+40h] [rbp-20h] BYREF

  v8 = 0;
  *(_DWORD *)(a1 + 88) = a2;
  v9 = (_QWORD *)(a1 + 96);
  if ( (int)sub_180064BA0(a1 + 96, a3, -1LL) < 0 )
    return v8;
  v10 = (_QWORD *)(a1 + 120);
  FileNameW = PathFindFileNameW(a4);
  if ( (int)sub_180064BA0(a1 + 120, FileNameW, -1LL) < 0 )
    return v8;
  hKey = 0LL;
  v27 = 0LL;
  if ( a2 == 8 || a2 == 16 || a2 == 128 )
  {
    if ( a2 == 8 )
    {
      if ( !(unsigned int)sub_180286894(a4) )
        return v8;
      sub_18028552C(*v10, 0LL, &hKey);
    }
    else if ( (int)sub_18028552C(*v10, 3LL, &hKey) >= 0 && a2 == 128 )
    {
      v22 = *v9;
      v23 = *v10;
      v24 = sub_1800AD918(v25);
      LOBYTE(v22) = sub_180284C40(v24, v23, v22);
      sub_18001DEC0(v25);
      v16 = hKey;
      if ( !(_BYTE)v22 || !(unsigned int)sub_18028670C(hKey, *v9) )
      {
        RegCloseKey(v16);
        v16 = 0LL;
      }
LABEL_26:
      if ( !v16 )
        return v8;
LABEL_27:
      a4 = 0LL;
      v27 = xmmword_1805F3378;
LABEL_28:
      if ( !v16 )
        return v8;
      goto LABEL_10;
    }
    v16 = hKey;
    goto LABEL_26;
  }
  if ( a2 == 256 )
  {
    v21 = sub_18028552C(*v10, 3LL, &hKey);
    v16 = hKey;
    if ( v21 < 0 )
      goto LABEL_28;
    goto LABEL_27;
  }
  v14 = sub_1800157FC(a3, v12, v13);
  v15 = &qword_1805F53F0;
  if ( !v14 )
    v15 = &qword_1805F8FB8;
  v27 = *(_OWORD *)v15;
  v16 = HKEY_CLASSES_ROOT;
LABEL_10:
  v17 = (__int64 *)(a1 + 80);
  sub_18001DEC0(a1 + 80);
  if ( (int)sub_1800154DC(&v27, a3, v16, a4) >= 0 )
  {
    hKey = 0LL;
    v18 = *v17;
    v19 = *(int (__fastcall **)(__int64, __int64, _QWORD, __int128 *, HKEY *))(*(_QWORD *)*v17 + 64LL);
    sub_18001DEC0(&hKey);
    LOBYTE(v8) = v19(v18, 35651598LL, 0LL, &xmmword_1805F52E0, &hKey) >= 0;
    sub_18001DEC0(&hKey);
  }
  if ( v16 != HKEY_CLASSES_ROOT )
    RegCloseKey(v16);
  return v8;
}
