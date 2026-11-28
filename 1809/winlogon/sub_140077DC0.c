/*
 * XREFs of sub_140077DC0 @ 0x140077DC0
 * Callers:
 *     sub_140068470 @ 0x140068470 (sub_140068470.c)
 * Callees:
 *     sub_140038C44 @ 0x140038C44 (sub_140038C44.c)
 *     sub_140077E68 @ 0x140077E68 (sub_140077E68.c)
 *     sub_1400780BC @ 0x1400780BC (sub_1400780BC.c)
 */

__int64 sub_140077DC0()
{
  __int64 v0; // rbx
  __int64 v1; // rcx

  v0 = 0LL;
  RtlEnterCriticalSection(&stru_1400AA080);
  TpSetTimer(Timer, 0LL, 0, 0);
  if ( byte_1400AA2BC && qword_1400AA2C0 && (!sub_140038C44() || !*(_BYTE *)(qword_1400AA2C0 + 316)) )
  {
    if ( (unsigned __int8)sub_1400780BC(qword_1400AA2C0) )
    {
      v0 = qword_1400AA2C0;
      sub_140038C44();
      *(_BYTE *)(qword_1400AA2C0 + 316) = 1;
    }
    else
    {
      sub_140077E68(v1, 1818LL);
      qword_1400AA2C0 = 0LL;
    }
  }
  RtlLeaveCriticalSection(&stru_1400AA080);
  return v0;
}
