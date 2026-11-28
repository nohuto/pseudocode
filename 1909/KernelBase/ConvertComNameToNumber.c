/*
 * XREFs of ConvertComNameToNumber @ 0x1800F90E8
 * Callers:
 *     GetCommPorts @ 0x1800F96C0 (GetCommPorts.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertComNameToNumber(unsigned __int16 *a1, _DWORD *a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 *v4; // r10
  unsigned __int16 v5; // dx

  v2 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
  *a2 = 0;
  if ( !*v2 )
    return 3221225485LL;
  v4 = &v2[(unsigned __int64)*a1 >> 1];
  while ( v2 < v4 )
  {
    v5 = *v2;
    if ( (unsigned __int16)(*v2 - 48) > 9u )
    {
      if ( v5 )
        return 3221225485LL;
      return 0LL;
    }
    ++v2;
    *a2 = v5 + 2 * (5 * *a2 - 24);
  }
  return 0LL;
}
