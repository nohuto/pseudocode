/*
 * XREFs of PciPreScanBuildPostVgaDeviceId @ 0x1C004B648
 * Callers:
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C004A940 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

void __fastcall PciPreScanBuildPostVgaDeviceId(unsigned int a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // r14
  __int64 v5; // rax
  int v6; // esi
  __int64 v7; // rbp
  char *PoolWithTag; // rax
  char *v9; // r15
  __int64 v10; // r8

  if ( a2 )
  {
    v2 = a2;
    if ( !PciPostVgaDeviceId )
    {
      v4 = (_QWORD *)(a2 + 40);
      v5 = *(_QWORD *)(a2 + 40);
      v6 = 1;
      v7 = a2;
      while ( v5 )
      {
        v7 = v5;
        ++v6;
        v5 = *(_QWORD *)(v5 + 40);
      }
      if ( *(_BYTE *)(v7 + 112) )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * v6 + 16), 0x42696350u);
        PciPostVgaDeviceId = (__int64)PoolWithTag;
        v9 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, (unsigned int)(2 * v6 + 16));
          v10 = (unsigned int)(v6 - 1);
          *(_WORD *)v9 = *(_WORD *)(v7 + 60);
          v9[3] = *(_BYTE *)(v7 + 63);
          *((_WORD *)v9 + 1) ^= (*((_WORD *)v9 + 1) ^ (8 * v6)) & 0xF8;
          *((_QWORD *)v9 + 1) = v9 + 16;
          *(_WORD *)&v9[2 * v10 + 16] = a1 & 0x1F | (((a1 >> 5) & 7) << 8);
          while ( 1 )
          {
            v10 = (unsigned int)(v10 - 1);
            if ( !*v4 )
              break;
            *(_WORD *)&v9[2 * v10 + 16] = *(_BYTE *)(v2 + 52) & 0x1F | (((*(_DWORD *)(v2 + 52) >> 5) & 7) << 8);
            v2 = *v4;
            v4 = (_QWORD *)(*v4 + 40LL);
          }
        }
      }
    }
  }
}
