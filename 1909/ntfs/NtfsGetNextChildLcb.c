/*
 * XREFs of NtfsGetNextChildLcb @ 0x1C0015F74
 * Callers:
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C021FFC0 (NtfsRepairDeleteIndexEntryByName.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextChildLcb(__int64 a1, unsigned __int16 *a2, _QWORD *a3)
{
  int v3; // eax
  int v5; // eax
  _QWORD *v6; // rdx
  _QWORD *v7; // r8
  int v8; // eax

  if ( a2 )
    v3 = *a2;
  else
    v3 = 0;
  if ( v3 == 1797 )
    return 0LL;
  v5 = a2 ? *a2 : 0;
  if ( v5 == 1798 )
    return 0LL;
  v6 = a2 + 304;
  if ( (_QWORD *)*v6 == v6 )
    return 0LL;
  do
  {
    if ( a3 )
    {
      v7 = (_QWORD *)a3[1];
      if ( v7 == v6 )
        return 0LL;
    }
    else
    {
      v7 = (_QWORD *)*v6;
    }
    v8 = *((_DWORD *)v7 - 1);
    a3 = v7 - 1;
  }
  while ( (v8 & 2) != 0 );
  return a3;
}
