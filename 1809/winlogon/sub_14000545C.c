/*
 * XREFs of sub_14000545C @ 0x14000545C
 * Callers:
 *     sub_140004880 @ 0x140004880 (sub_140004880.c)
 *     sub_14007A8D8 @ 0x14007A8D8 (sub_14007A8D8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_14000545C(int a1)
{
  __int64 result; // rax

  if ( a1 >= 0 )
    return 0LL;
  if ( a1 == -1073741801 )
    return 2147942414LL;
  if ( !qword_1400AB0E0 )
    return a1 | 0x10000000u;
  result = qword_1400AB0E0();
  if ( !(_DWORD)result )
    return a1 | 0x10000000u;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
