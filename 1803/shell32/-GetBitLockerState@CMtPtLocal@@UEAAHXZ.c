/*
 * XREFs of ?GetBitLockerState@CMtPtLocal@@UEAAHXZ @ 0x1802BA300
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ @ 0x1800BE9EC (-IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ @ 0x1802BB47C (-IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ @ 0x1802BB4B4 (-IsBitLockerLocked@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ @ 0x1802BB4D4 (-IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::GetBitLockerState(CMtPtLocal *this)
{
  CMtPtLocal *v1; // rcx
  unsigned int v2; // r8d
  CMtPtLocal *v3; // rcx
  __int64 v4; // r9
  CMtPtLocal *v5; // rcx
  __int64 v6; // r9

  if ( (unsigned int)CMtPtLocal::IsBitLockerLocked(this) )
  {
    return 6;
  }
  else if ( (unsigned int)CMtPtLocal::IsBitLockerPreProvisioned(v1) )
  {
    return (unsigned int)CMtPtLocal::IsBitLockerPremiumSKU(v3) + 7;
  }
  else
  {
    v4 = *((_QWORD *)v3 + 72);
    if ( v4 )
    {
      if ( (*(_DWORD *)(v4 + 80) & 0x1000) != 0 )
        return 1;
      if ( (*(_DWORD *)(v4 + 80) & 0x408) == 0x408 )
        return 5;
      if ( (*(_BYTE *)(v4 + 80) & 0x20) != 0 )
        return 3;
    }
    if ( (unsigned int)CMtPtLocal::IsBitLockerDecrypting(v3) )
    {
      return 4;
    }
    else if ( CMtPtLocal::IsBitLockerPremiumSKU(v5) )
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
