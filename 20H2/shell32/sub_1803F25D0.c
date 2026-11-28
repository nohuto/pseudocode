/*
 * XREFs of sub_1803F25D0 @ 0x1803F25D0
 * Callers:
 *     sub_1803F1E28 @ 0x1803F1E28 (sub_1803F1E28.c)
 * Callees:
 *     sub_1800157FC @ 0x1800157FC (sub_1800157FC.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_180062B34 @ 0x180062B34 (sub_180062B34.c)
 *     sub_180062BC4 @ 0x180062BC4 (sub_180062BC4.c)
 *     sub_180063CF0 @ 0x180063CF0 (sub_180063CF0.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800945C4 @ 0x1800945C4 (sub_1800945C4.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800B22D8 @ 0x1800B22D8 (sub_1800B22D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180127148 @ 0x180127148 (sub_180127148.c)
 *     sub_1801BC6EC @ 0x1801BC6EC (sub_1801BC6EC.c)
 *     sub_180284F34 @ 0x180284F34 (sub_180284F34.c)
 *     sub_180286C90 @ 0x180286C90 (sub_180286C90.c)
 *     sub_18028D324 @ 0x18028D324 (sub_18028D324.c)
 *     sub_18028D520 @ 0x18028D520 (sub_18028D520.c)
 *     sub_18028F8DC @ 0x18028F8DC (sub_18028F8DC.c)
 *     sub_1803F0418 @ 0x1803F0418 (sub_1803F0418.c)
 *     sub_1803F2504 @ 0x1803F2504 (sub_1803F2504.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803F25D0(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  bool v7; // r13
  __int64 v8; // rsi
  __int64 v9; // rdi
  BOOL v10; // ebx
  int v11; // eax
  PCWSTR v12; // r12
  __int64 v13; // rbx
  const WCHAR *v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  int v17; // edx
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  void *v20; // [rsp+38h] [rbp-C8h] BYREF
  void *v21; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszSrch; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  void *v25[3]; // [rsp+60h] [rbp-A0h] BYREF
  void *v26[3]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  _QWORD v31[40]; // [rsp+B0h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+228h] [rbp+128h]

  v19 = a2;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v2 = sub_180063CF0(a1, &v27);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      1377,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v2);
    goto LABEL_27;
  }
  sub_18028D324((__int64)v31);
  v31[0] = off_1805B6310;
  sub_18028F8DC((__int64)v31);
  memset(v26, 0, sizeof(v26));
  v4 = sub_180064BA0((__int64)v26, (__int64)&pszStart, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      1381,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v4);
    goto LABEL_26;
  }
  memset(v25, 0, sizeof(v25));
  v5 = sub_180064BA0((__int64)v25, (__int64)&pszStart, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v5;
  if ( v5 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      1383,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v5);
    goto LABEL_25;
  }
  v7 = sub_180127148();
  v8 = 0LL;
  if ( !v28 )
  {
LABEL_24:
    v20 = v26[0];
    v21 = v25[0];
    v19 = 2;
    sub_1803F0418((__int64)v31, v6, &v19, (__int64 *)&v21, (__int64 *)&v20);
    v3 = 0;
    goto LABEL_25;
  }
  while ( 1 )
  {
    v9 = *(_QWORD *)(v27 + 8 * v8);
    if ( !sub_1803F2504(v9 + 1040) )
      break;
LABEL_23:
    if ( ++v8 >= v28 )
      goto LABEL_24;
  }
  pszSrch = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v10 = sub_1800157FC((_WORD *)v9);
  sub_1800B14A0((__int64)&pszSrch);
  v23 = -1LL;
  v24 = -1LL;
  v11 = sub_1800B22D8(!v10, (_WORD *)v9, 1u, (LPVOID *)&pszSrch);
  v12 = pszSrch;
  if ( v11 != -2147023741
    && v11 != -2147024894
    && (v11 < 0 || !*(_BYTE *)(v9 + 1118) || !sub_180284F34(pszSrch, (PCWSTR)(v9 + 1120))) )
  {
LABEL_22:
    sub_18003E040((void **)&pszSrch);
    goto LABEL_23;
  }
  if ( !v7 || (v13 = v9 + 1900, !*(_WORD *)(v9 + 1900)) )
    v13 = v9 + 1040;
  v14 = &pszStart;
  if ( v12 )
    v14 = v12;
  sub_1800945C4((__int64)L"AppDefaults-Logon-UpgradeDefault: current=%s, new=%s", v14, v13);
  sub_180062BC4();
  sub_180286C90((WCHAR *)v9, 0LL, v15, ASSOC_FILTER_NONE);
  v16 = sub_1801BC6EC((__int64)v26, (__int64)L"%s%s", v13, L";");
  v3 = v16;
  if ( v16 >= 0 )
  {
    v16 = sub_1801BC6EC((__int64)v25, (__int64)L"%s%s", v9, L";");
    v3 = v16;
    if ( v16 < 0 )
    {
      v17 = 1405;
      goto LABEL_29;
    }
    goto LABEL_22;
  }
  v17 = 1404;
LABEL_29:
  sub_18006CA9C(
    (int)retaddr,
    v17,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    v16);
  sub_18003E040((void **)&pszSrch);
LABEL_25:
  sub_18003E040(v25);
LABEL_26:
  sub_18003E040(v26);
  sub_18028D520((__int64)v31);
LABEL_27:
  sub_180062B34(&v27);
  return v3;
}
