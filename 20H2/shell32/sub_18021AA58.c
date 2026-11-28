/*
 * XREFs of sub_18021AA58 @ 0x18021AA58
 * Callers:
 *     sub_180038600 @ 0x180038600 (sub_180038600.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180210BF8 @ 0x180210BF8 (sub_180210BF8.c)
 */

__int64 __fastcall sub_18021AA58(unsigned __int16 *a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  IID v5; // [rsp+20h] [rbp-28h] BYREF

  v1 = sub_180210BF8(a1, &v5);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = 0x10693AEA20D04FE0LL - *(_QWORD *)&v5.Data1;
    if ( *(_QWORD *)&v5.Data1 == 0x10693AEA20D04FE0LL )
      v3 = 0x9D30302B0008D8A2uLL - *(_QWORD *)v5.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
