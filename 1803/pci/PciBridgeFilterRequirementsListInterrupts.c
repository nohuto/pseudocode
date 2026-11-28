/*
 * XREFs of PciBridgeFilterRequirementsListInterrupts @ 0x1C0046454
 * Callers:
 *     PciBridgeFilterRequirementsList @ 0x1C0045E20 (PciBridgeFilterRequirementsList.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C0001324 (NullResourceRequirement.c)
 */

_UNKNOWN **__fastcall PciBridgeFilterRequirementsListInterrupts(__int64 a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  BOOL v4; // r8d
  unsigned int v5; // ebx
  __int64 i; // r10
  __int64 v7; // rax
  unsigned int v8; // r11d
  unsigned int j; // edx
  __int64 v10; // rcx
  __int16 v11; // ax
  unsigned int v12; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( (*(_DWORD *)(a1 + 664) & 0x4000) == 0 )
  {
    result = *(_UNKNOWN ***)(a1 + 672);
    v4 = 0;
    if ( result )
    {
      if ( *(_DWORD *)result == 4 || *(_DWORD *)result == 6 && *((_BYTE *)result + 1296) )
        v4 = 1;
    }
    else
    {
      v4 = *(_BYTE *)(a1 + 12) == 2;
    }
    v5 = 0;
    for ( i = a2 + 32; v5 < *(_DWORD *)(a2 + 28); ++v5 )
    {
      v7 = *(unsigned int *)(i + 4);
      v8 = 0;
      for ( j = v4; v8 < (unsigned int)v7; ++v8 )
      {
        v10 = 32LL * v8 + i + 8;
        if ( *(_BYTE *)(v10 + 1) == 2 && (!v4 || (*(_BYTE *)v10 & 8) == 0) )
        {
          if ( j )
          {
            v11 = *(_WORD *)(v10 + 4);
            if ( !LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) )
            {
              v11 |= 4u;
              *(_WORD *)(v10 + 16) = 2;
              *(_WORD *)(v10 + 4) = v11;
            }
            if ( (v11 & 2) != 0 )
            {
              v12 = *(_DWORD *)(v10 + 12) - *(_DWORD *)(v10 + 8) + 1;
              if ( v12 > j )
              {
                *(_DWORD *)(v10 + 8) = *(_DWORD *)(v10 + 12) - j + 1;
                j = 0;
              }
              else
              {
                j -= v12;
              }
            }
            else
            {
              --j;
            }
          }
          else
          {
            NullResourceRequirement((_WORD *)v10);
          }
        }
        v7 = *(unsigned int *)(i + 4);
      }
      result = (_UNKNOWN **)(32 * v7);
      i += (__int64)(result + 1);
    }
  }
  return result;
}
