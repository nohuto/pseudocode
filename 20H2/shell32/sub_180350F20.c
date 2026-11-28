/*
 * XREFs of sub_180350F20 @ 0x180350F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FA06C @ 0x1800FA06C (sub_1800FA06C.c)
 *     sub_1803522CC @ 0x1803522CC (sub_1803522CC.c)
 *     sub_180352310 @ 0x180352310 (sub_180352310.c)
 *     sub_180352334 @ 0x180352334 (sub_180352334.c)
 */

__int64 __fastcall sub_180350F20(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // r8d
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // r9

  if ( (unsigned int)sub_180352310(a1) )
  {
    return 6;
  }
  else if ( (unsigned int)sub_180352334(v1) )
  {
    return (unsigned int)sub_1800FA06C(v3) + 7;
  }
  else
  {
    v4 = *(_QWORD *)(v3 + 576);
    if ( v4 )
    {
      if ( (*(_DWORD *)(v4 + 80) & 0x1000) != 0 )
        return 1;
      if ( (*(_DWORD *)(v4 + 80) & 0x408) == 0x408 )
        return 5;
      if ( (*(_BYTE *)(v4 + 80) & 0x20) != 0 )
        return 3;
    }
    if ( (unsigned int)sub_1803522CC(v3) )
    {
      return 4;
    }
    else if ( sub_1800FA06C(v5) )
    {
      if ( !v6 )
        return 7;
      if ( (*(_DWORD *)(v6 + 80) & 6) != 4 )
        return 7;
      v2 = 2;
      if ( (*(_BYTE *)(v6 + 76) & 1) == 0 )
        return 7;
    }
  }
  return v2;
}
