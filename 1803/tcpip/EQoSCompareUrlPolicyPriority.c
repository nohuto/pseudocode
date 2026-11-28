/*
 * XREFs of EQoSCompareUrlPolicyPriority @ 0x1C0139DD8
 * Callers:
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C020C7CC (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     EQoSPrefixLengthFromAddrInfo @ 0x1C013B034 (EQoSPrefixLengthFromAddrInfo.c)
 *     EQoSCompareProfilePriorities @ 0x1C01415CC (EQoSCompareProfilePriorities.c)
 */

__int64 __fastcall EQoSCompareUrlPolicyPriority(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // r11
  unsigned int v4; // ecx
  __int16 v5; // r10
  unsigned int v9; // r9d
  unsigned int v10; // edx
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // cx
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // eax
  unsigned int v18; // r10d

  v3 = *(_WORD *)(a2 + 16);
  v4 = 1;
  v5 = *(_WORD *)(a3 + 16);
  if ( (v3 & 1) != 0 )
  {
    if ( (v5 & 1) == 0 )
      return 0LL;
  }
  else if ( (v5 & 1) != 0 )
  {
    return 2LL;
  }
  v9 = 2;
  if ( (v3 & 0xE) != 0 )
  {
    if ( (v3 & 4) != 0 )
      v10 = 2;
    else
      v10 = 4 - ((v3 & 2) != 0);
  }
  else
  {
    v10 = 1;
  }
  if ( (v5 & 0xE) != 0 )
  {
    if ( (v5 & 4) != 0 )
      v4 = 2;
    else
      v4 = 4 - ((v5 & 2) != 0);
  }
  if ( v10 < v4 )
    return 0LL;
  if ( v10 > v4 )
    return v9;
  if ( (((unsigned __int8)v3 | (unsigned __int8)v5) & 6) == 0 )
  {
    v11 = *(_WORD *)(a2 + 20);
    v12 = *(_WORD *)(a3 + 20);
    if ( v11 > v12 )
      return 0LL;
    if ( v11 < v12 )
      return v9;
  }
  if ( (*(_WORD *)(a3 + 16) & 0x10) != 0 && (v3 & 0x10) == 0 )
    return 0LL;
  if ( (*(_WORD *)(a3 + 16) & 0x10) == 0 && (v3 & 0x10) != 0 )
    return v9;
  v13 = *(_WORD *)(a2 + 22);
  v14 = *(_WORD *)(a3 + 22);
  if ( v13 > v14 )
    return 0LL;
  if ( v13 < v14 )
    return v9;
  if ( (*(_WORD *)(a3 + 16) & 0x20) != 0 && (v3 & 0x20) == 0 )
    return 0LL;
  if ( (*(_WORD *)(a3 + 16) & 0x20) == 0 && (v3 & 0x20) != 0 )
    return v9;
  EQoSPrefixLengthFromAddrInfo(a2 + 56, 5LL, 4LL);
  v17 = EQoSPrefixLengthFromAddrInfo(a3 + 56, v15, v16);
  if ( v18 > v17 )
    return 0LL;
  if ( v18 < v17 )
    return v9;
  else
    return EQoSCompareProfilePriorities(*(_QWORD *)(a2 + 88), *(_QWORD *)(a3 + 88));
}
