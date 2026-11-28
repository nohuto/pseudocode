/*
 * XREFs of NullTerminateRegSzString @ 0x180063444
 * Callers:
 *     RegGetValueW @ 0x1800318C0 (RegGetValueW.c)
 *     FixRegData @ 0x180035B94 (FixRegData.c)
 *     NullTerminateRegExpandSzString @ 0x180063014 (NullTerminateRegExpandSzString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NullTerminateRegSzString(__int64 a1, unsigned int *a2, unsigned int a3, unsigned int a4, char a5)
{
  unsigned int v5; // edi
  int v6; // r10d
  unsigned int v7; // esi
  unsigned int v9; // r8d
  unsigned int v10; // r14d
  unsigned int v11; // eax

  v5 = a4;
  v6 = 0;
  v7 = 2 - (a5 != 0);
  if ( a4 )
  {
    if ( a4 != 234 )
      return v5;
    goto LABEL_10;
  }
  if ( !a1 )
  {
LABEL_10:
    *a2 += v7;
    return v5;
  }
  v9 = *a2;
  v10 = a3 / v7;
  v11 = *a2 / v7;
  if ( a5 )
  {
    if ( v11 && !*(_BYTE *)(v11 - 1 + a1) )
      goto LABEL_6;
LABEL_13:
    if ( v11 + 1 > v10 || v11 + 1 < v11 )
    {
      v5 = 234;
    }
    else
    {
      if ( a5 )
        *(_BYTE *)(v11 + a1) = 0;
      else
        *(_WORD *)(a1 + 2LL * v11) = 0;
      v9 = *a2;
    }
    v6 = 1;
    goto LABEL_6;
  }
  if ( !v11 || *(_WORD *)(a1 + 2LL * (v11 - 1)) )
    goto LABEL_13;
LABEL_6:
  if ( v9 <= v7 * (v6 + v11) )
    v9 = v7 * (v6 + v11);
  *a2 = v9;
  return v5;
}
