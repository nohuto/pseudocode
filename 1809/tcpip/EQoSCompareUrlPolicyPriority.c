/*
 * XREFs of EQoSCompareUrlPolicyPriority @ 0x1C016C11C
 * Callers:
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C022E6B8 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     EQoSPrefixLengthFromAddrInfo @ 0x1C016CF3C (EQoSPrefixLengthFromAddrInfo.c)
 *     EQoSCompareProfilePriorities @ 0x1C0173478 (EQoSCompareProfilePriorities.c)
 */

__int64 __fastcall EQoSCompareUrlPolicyPriority(__int64 a1, __int64 a2, _WORD *a3)
{
  __int16 v3; // r10
  unsigned int v4; // ecx
  __int16 v5; // r9
  unsigned int v8; // edx
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // cx
  __int64 v13; // r11
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // eax
  unsigned int v17; // r9d
  __int64 v18; // r11

  v3 = *(_WORD *)(a2 + 16);
  v4 = 1;
  v5 = a3[8];
  if ( (v3 & 1) != 0 )
  {
    if ( (v5 & 1) == 0 )
      return 0LL;
  }
  else if ( (v5 & 1) != 0 )
  {
    return 2LL;
  }
  if ( (v3 & 0xE) != 0 )
  {
    if ( (v3 & 4) != 0 )
      v8 = 2;
    else
      v8 = 4 - ((v3 & 2) != 0);
  }
  else
  {
    v8 = 1;
  }
  if ( (v5 & 0xE) != 0 )
  {
    if ( (v5 & 4) != 0 )
      v4 = 2;
    else
      v4 = 4 - ((v5 & 2) != 0);
  }
  if ( v8 < v4 )
    return 0LL;
  if ( v8 <= v4 )
  {
    if ( (((unsigned __int8)v3 | (unsigned __int8)v5) & 6) != 0 )
      goto LABEL_19;
    v9 = *(_WORD *)(a2 + 20);
    v10 = a3[10];
    if ( v9 > v10 )
      return 0LL;
    if ( v9 >= v10 )
    {
LABEL_19:
      if ( (a3[8] & 0x10) != 0 && (v3 & 0x10) == 0 )
        return 0LL;
      if ( (a3[8] & 0x10) != 0 || (v3 & 0x10) == 0 )
      {
        v11 = *(_WORD *)(a2 + 22);
        v12 = a3[11];
        if ( v11 > v12 )
          return 0LL;
        if ( v11 >= v12 )
        {
          if ( (a3[8] & 0x20) != 0 && (v3 & 0x20) == 0 )
            return 0LL;
          if ( (a3[8] & 0x20) != 0 || (v3 & 0x20) == 0 )
          {
            EQoSPrefixLengthFromAddrInfo(a2 + 56, 5LL, 4LL);
            v16 = EQoSPrefixLengthFromAddrInfo(v13 + 56, v14, v15);
            if ( v17 > v16 )
              return 0LL;
            if ( v17 >= v16 )
              return EQoSCompareProfilePriorities(*(_QWORD *)(a2 + 88), *(_QWORD *)(v18 + 88));
          }
        }
      }
    }
  }
  return 2LL;
}
