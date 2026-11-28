/*
 * XREFs of sub_140077B18 @ 0x140077B18
 * Callers:
 *     sub_140068470 @ 0x140068470 (sub_140068470.c)
 * Callees:
 *     sub_140077E68 @ 0x140077E68 (sub_140077E68.c)
 *     sub_140078024 @ 0x140078024 (sub_140078024.c)
 *     sub_140078064 @ 0x140078064 (sub_140078064.c)
 *     sub_1400780BC @ 0x1400780BC (sub_1400780BC.c)
 */

__int64 __fastcall sub_140077B18(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx

  RtlEnterCriticalSection(&stru_1400AA080);
  if ( byte_1400AA2BC )
  {
    if ( (unsigned __int8)sub_1400780BC(a1) )
    {
      v4 = sub_140078024(a1, a2);
      if ( !a1 )
        goto LABEL_8;
      sub_140078064(qword_1400AA2C0);
    }
    else
    {
      sub_140077E68(v5, 1818LL);
      v4 = -1073741536;
    }
    qword_1400AA2C0 = 0LL;
    goto LABEL_8;
  }
  v4 = -1073741057;
LABEL_8:
  RtlLeaveCriticalSection(&stru_1400AA080);
  return v4;
}
