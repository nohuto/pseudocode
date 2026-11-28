/*
 * XREFs of sub_1800E08A0 @ 0x1800E08A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DF6F8 @ 0x1800DF6F8 (sub_1800DF6F8.c)
 *     sub_1800DF774 @ 0x1800DF774 (sub_1800DF774.c)
 *     sub_1800E0968 @ 0x1800E0968 (sub_1800E0968.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800E08A0(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v7; // edi

  memset(a3, 0, 8LL * a2);
  if ( a4 )
    *a4 = 0;
  v7 = 1;
  if ( (*(_BYTE *)(a1 + 20) & 0x40) != 0 )
  {
    if ( *(_BYTE *)(a1 + 41) )
      goto LABEL_18;
    if ( sub_1800DF6F8(a1, (LPVOID *)a3) )
    {
LABEL_6:
      if ( *a3 )
      {
        v7 = 0;
        if ( a4 )
          *a4 = 1;
      }
      else
      {
        return (unsigned int)-2147024882;
      }
      return v7;
    }
    if ( *(_BYTE *)(a1 + 41) || *(_BYTE *)(a1 + 164) )
    {
LABEL_18:
      if ( (unsigned __int8)sub_1800E0968(a1, a3) )
        goto LABEL_6;
    }
    if ( (*(_DWORD *)(a1 + 20) & 0x2000) != 0 || !sub_1800DF774(a1, a3) )
      return v7;
    goto LABEL_6;
  }
  return v7;
}
