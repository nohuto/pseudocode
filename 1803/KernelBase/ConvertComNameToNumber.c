/*
 * XREFs of ConvertComNameToNumber @ 0x1800E4D80
 * Callers:
 *     GetCommPorts @ 0x1800E5310 (GetCommPorts.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertComNameToNumber(unsigned __int16 *a1, _DWORD *a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 *v5; // r10
  unsigned __int16 v6; // dx

  v2 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
  *a2 = 0;
  if ( !*v2 )
    return 3221225485LL;
  v5 = &v2[(unsigned __int64)*a1 >> 1];
  while ( v2 < v5 )
  {
    v6 = *v2;
    if ( (unsigned __int16)(*v2 - 48) > 9u )
    {
      if ( v6 )
        return 3221225485LL;
      return 0LL;
    }
    ++v2;
    *a2 = v6 + 2 * (5 * *a2 - 24);
  }
  return 0LL;
}
