/*
 * XREFs of sub_18028E81C @ 0x18028E81C
 * Callers:
 *     sub_180123D8C @ 0x180123D8C (sub_180123D8C.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180063F68 @ 0x180063F68 (sub_180063F68.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18028E5C0 @ 0x18028E5C0 (sub_18028E5C0.c)
 *     sub_18028E9B8 @ 0x18028E9B8 (sub_18028E9B8.c)
 *     sub_180556F88 @ 0x180556F88 (sub_180556F88.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18028E81C(_QWORD *a1)
{
  HANDLE CurrentProcess; // rax
  int v3; // eax
  int v4; // esi
  int v5; // eax
  __int128 v7; // [rsp+20h] [rbp-59h]
  _BYTE v8[8]; // [rsp+30h] [rbp-49h] BYREF
  __int64 (__fastcall **v9)(); // [rsp+38h] [rbp-41h] BYREF
  __int128 v10; // [rsp+40h] [rbp-39h]
  __int64 (__fastcall ***v11)(); // [rsp+A0h] [rbp+27h]
  HANDLE v12; // [rsp+A8h] [rbp+2Fh] BYREF
  LPVOID pv; // [rsp+B0h] [rbp+37h] BYREF
  LPVOID v14; // [rsp+B8h] [rbp+3Fh] BYREF
  int v15; // [rsp+C0h] [rbp+47h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a1 = 0LL;
  v14 = 0LL;
  sub_180058D2C(&v14, 0LL);
  CurrentProcess = GetCurrentProcess();
  if ( (int)sub_180556F88(CurrentProcess) >= 0 )
  {
    v3 = sub_18028E5C0((const WCHAR *)v14, a1);
    v4 = v3;
    if ( v3 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        1732,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v3);
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  pv = 0LL;
  v15 = 0;
  v12 = GetCurrentProcess();
  *(_QWORD *)&v7 = &v12;
  *((_QWORD *)&v7 + 1) = &v15;
  v9 = off_1805A7488;
  v10 = v7;
  v11 = &v9;
  v5 = sub_180063F68(&pv, (__int64)v8);
  v4 = v5;
  if ( v5 >= 0 )
  {
    v4 = sub_18028E9B8(pv, a1);
    if ( v4 >= 0 )
    {
      if ( pv )
        CoTaskMemFree(pv);
LABEL_11:
      v4 = 0;
      goto LABEL_12;
    }
  }
  else
  {
    sub_18006CA9C(
      (int)retaddr,
      1737,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      v5);
  }
  if ( pv )
    CoTaskMemFree(pv);
LABEL_12:
  if ( v14 )
    CoTaskMemFree(v14);
  return (unsigned int)v4;
}
