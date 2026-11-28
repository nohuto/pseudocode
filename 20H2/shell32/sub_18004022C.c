/*
 * XREFs of sub_18004022C @ 0x18004022C
 * Callers:
 *     sub_18003C890 @ 0x18003C890 (sub_18003C890.c)
 *     sub_180213C1C @ 0x180213C1C (sub_180213C1C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004022C(int a1)
{
  __int64 result; // rax

  if ( a1 >= 0 )
    return 0LL;
  if ( a1 == -1073741801 )
    return 2147942414LL;
  if ( !qword_1806D9EC8 )
    return a1 | 0x10000000u;
  result = qword_1806D9EC8();
  if ( !(_DWORD)result || (_DWORD)result == 317 )
    return a1 | 0x10000000u;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
