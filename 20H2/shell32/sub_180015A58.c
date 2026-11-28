/*
 * XREFs of sub_180015A58 @ 0x180015A58
 * Callers:
 *     sub_1800154DC @ 0x1800154DC (sub_1800154DC.c)
 *     sub_18003EF00 @ 0x18003EF00 (sub_18003EF00.c)
 *     sub_180228870 @ 0x180228870 (sub_180228870.c)
 *     sub_180228C90 @ 0x180228C90 (sub_180228C90.c)
 * Callees:
 *     sub_180015AF4 @ 0x180015AF4 (sub_180015AF4.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180015A58(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rax
  _QWORD v8[4]; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v12; // [rsp+80h] [rbp+20h] BYREF
  __int64 v13; // [rsp+88h] [rbp+28h] BYREF

  v13 = a2;
  v12 = a1;
  *a3 = 0LL;
  v10 = 0LL;
  v8[0] = &v9;
  v9 = -2147023741;
  v8[1] = &v12;
  v8[2] = &v13;
  v8[3] = &v10;
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD *))sub_180015AF4)(a1, a2, a3, v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C(
      retaddr,
      265LL,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (unsigned int)v4);
  }
  else
  {
    v5 = v9;
    if ( v9 >= 0 )
    {
      v7 = v10;
      v10 = 0LL;
      v5 = 0;
      *a3 = v7;
    }
  }
  sub_18001D3AC(&v10);
  return v5;
}
