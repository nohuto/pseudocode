/*
 * XREFs of sub_18022A554 @ 0x18022A554
 * Callers:
 *     sub_1801DD1B0 @ 0x1801DD1B0 (sub_1801DD1B0.c)
 *     sub_18022A258 @ 0x18022A258 (sub_18022A258.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180229A8C @ 0x180229A8C (sub_180229A8C.c)
 */

__int64 __fastcall sub_18022A554(__int64 a1, _BYTE *a2)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  int v6; // edx
  _QWORD v8[3]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE *v9; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+40h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v9 = a2;
  v8[0] = &v10;
  *a2 = 0;
  v10 = 0;
  v8[2] = &v9;
  v8[1] = a1;
  CurrentThreadId = GetCurrentThreadId();
  v5 = sub_180229A8C(v4, v3, CurrentThreadId, (__int64)v8);
  if ( v5 < 0 )
  {
    v6 = 113;
LABEL_3:
    sub_18006CA9C(
      (int)retaddr,
      v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v5);
    return (unsigned int)v5;
  }
  v5 = v10;
  if ( v10 < 0 )
  {
    v6 = 114;
    goto LABEL_3;
  }
  return 0LL;
}
