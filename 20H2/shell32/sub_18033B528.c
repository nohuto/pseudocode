/*
 * XREFs of sub_18033B528 @ 0x18033B528
 * Callers:
 *     sub_1804FD140 @ 0x1804FD140 (sub_1804FD140.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18033B31C @ 0x18033B31C (sub_18033B31C.c)
 */

__int64 __fastcall sub_18033B528(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  GUID v5; // [rsp+20h] [rbp-28h] BYREF

  v1 = sub_18033B31C(a1, &v5);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = *(_QWORD *)&v5.Data1;
    if ( !*(_QWORD *)&v5.Data1 )
      v3 = *(_QWORD *)v5.Data4;
    if ( v3 )
      return 1;
  }
  return v2;
}
