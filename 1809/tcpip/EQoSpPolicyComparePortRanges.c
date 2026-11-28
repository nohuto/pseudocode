/*
 * XREFs of EQoSpPolicyComparePortRanges @ 0x1C016E5DC
 * Callers:
 *     EQoSCompareNetPolicyPriority @ 0x1C016BFEC (EQoSCompareNetPolicyPriority.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpPolicyComparePortRanges(_WORD *a1, _WORD *a2)
{
  __int16 v4; // cx
  unsigned int v5; // r8d
  __int16 v6; // r10
  unsigned int v7; // ecx
  bool v8; // cf
  __int16 v9; // cx
  __int16 v10; // dx

  v4 = a1[29];
  if ( v4 )
    v5 = (unsigned __int16)__ROR2__(a1[30], 8) - (unsigned __int16)__ROR2__(v4, 8);
  else
    v5 = -1;
  v6 = a2[29];
  if ( v6 )
    v7 = (unsigned __int16)__ROR2__(a2[30], 8) - (unsigned __int16)__ROR2__(v6, 8);
  else
    v7 = -1;
  v8 = v5 < v7;
  if ( v5 == v7 )
  {
    v9 = a1[31];
    if ( v9 )
      v5 = (unsigned __int16)__ROR2__(a1[32], 8) - (unsigned __int16)__ROR2__(v9, 8);
    else
      v5 = -1;
    v10 = a2[31];
    if ( v10 )
      v7 = (unsigned __int16)__ROR2__(a2[32], 8) - (unsigned __int16)__ROR2__(v10, 8);
    else
      v7 = -1;
    v8 = v5 < v7;
  }
  if ( v8 )
    return 0LL;
  else
    return (unsigned int)(v7 < v5) + 1;
}
