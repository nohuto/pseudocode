/*
 * XREFs of _VerifySourceString @ 0x180016C70
 * Callers:
 *     LoadStringByReference @ 0x1800163E0 (LoadStringByReference.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall VerifySourceString(_WORD *a1, char a2)
{
  __int64 v4; // r8
  __int16 v5; // r10
  unsigned __int16 v6; // cx
  __int16 v7; // dx
  int v8; // eax

  LODWORD(v4) = 0;
  if ( !a1 || *a1 != 64 )
    return 0LL;
  v5 = a1[1];
  v6 = 1;
  if ( v5 )
  {
    v7 = v5;
    do
    {
      v8 = v6;
      if ( v7 != 44 )
        v8 = v4;
      ++v6;
      LODWORD(v4) = v8;
      v7 = a1[v6];
    }
    while ( v7 );
    if ( v8 )
    {
      if ( a1[v8] == 44 && (a1[v8 - 1] != 34 || v5 == 34) )
      {
        if ( (a2 & 2) != 0 || (v4 = (unsigned int)(v8 + 1), a1[v4] == 45) )
        {
          if ( (unsigned __int16)(a1[(unsigned int)(v4 + 1)] - 48) <= 9u )
            return 1LL;
        }
      }
      return 0LL;
    }
  }
  return 13LL;
}
