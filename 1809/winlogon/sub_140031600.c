/*
 * XREFs of sub_140031600 @ 0x140031600
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

__int64 sub_140031600()
{
  _QWORD *v0; // rbx
  __int64 result; // rax

  v0 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178 )
  {
    while ( v0 )
    {
      if ( v0[1] )
      {
        result = EtwUnregisterTraceGuids();
        v0[1] = 0LL;
      }
      v0 = (_QWORD *)*v0;
    }
    off_1400A5178 = &off_1400A5178;
  }
  return result;
}
