/*
 * XREFs of BasepAdjustApplicationPath @ 0x180057EA8
 * Callers:
 *     CreateProcessInternalW @ 0x180058660 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepAdjustApplicationPath(unsigned __int16 *a1)
{
  __int64 v2; // rdx
  unsigned int v3; // ecx
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r9

  LODWORD(v2) = *a1 >> 1;
  v3 = 0;
  if ( (_DWORD)v2 )
  {
    while ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * v3) != 47 )
    {
      if ( ++v3 >= (unsigned int)v2 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v4 = 0LL;
    if ( !(_DWORD)v2 )
      return 1LL;
    v5 = *((_QWORD *)a1 + 1);
    while ( *(_WORD *)(v5 + 2 * v4) != 92 || *(_WORD *)(v5 + 2LL * (unsigned int)(v4 + 1)) != 92 )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= (unsigned int)v2 )
      {
        v6 = *((_QWORD *)a1 + 1);
        do
        {
          v2 = (unsigned int)(v2 - 1);
          if ( *(_WORD *)(v6 + 2 * v2) != 32 )
            break;
          *a1 -= 2;
        }
        while ( (_DWORD)v2 );
        return 1LL;
      }
    }
  }
  return 0LL;
}
