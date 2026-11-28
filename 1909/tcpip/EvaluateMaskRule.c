/*
 * XREFs of EvaluateMaskRule @ 0x1C01BD1E0
 * Callers:
 *     EvaluateBinaryRuleEx @ 0x1C01BCFDC (EvaluateBinaryRuleEx.c)
 * Callees:
 *     <none>
 */

bool __fastcall EvaluateMaskRule(unsigned __int16 *a1, unsigned int a2, unsigned __int16 *a3, unsigned int a4)
{
  char v4; // r10
  int v5; // ecx
  int v6; // eax

  v4 = 0;
  if ( a4 <= 4 && a2 <= 4 && a4 == a2 )
  {
    switch ( a4 )
    {
      case 4u:
        v5 = *(_DWORD *)a1;
        v6 = *(_DWORD *)a3;
        return (v5 & v6) == v5;
      case 2u:
        v5 = *a1;
        v6 = *a3;
        return (v5 & v6) == v5;
      case 1u:
        v5 = *(unsigned __int8 *)a1;
        v6 = *(unsigned __int8 *)a3;
        return (v5 & v6) == v5;
    }
  }
  return v4;
}
