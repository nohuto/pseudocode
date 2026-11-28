/*
 * XREFs of sub_1C0032780 @ 0x1C0032780
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C002C164 @ 0x1C002C164 (sub_1C002C164.c)
 */

__int64 *__fastcall sub_1C0032780(__int64 a1)
{
  __int64 *result; // rax

  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 2, 26, (__int64)&unk_1C001F528);
  result = sub_1C002C164(a1);
  if ( result )
    result = (__int64 *)((__int64 (__fastcall *)(__int64))result[33])(a1);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
      return (__int64 *)sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 2, 27, (__int64)&unk_1C001F528);
  }
  return result;
}
