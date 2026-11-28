/*
 * XREFs of TxfComputeFileIdentityLength @ 0x1C0058368
 * Callers:
 *     TxfSetAttrSize @ 0x1C022696C (TxfSetAttrSize.c)
 * Callees:
 *     TxfRaiseOnTempTransLock @ 0x1C002AEF8 (TxfRaiseOnTempTransLock.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x1C002AF30 (TxfMakeRmRelativeNormalizedName.c)
 */

__int64 __fastcall TxfComputeFileIdentityLength(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  _WORD v9[12]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( a1 && a3 && *(_DWORD *)(a3 + 240) == 160 )
    TxfRaiseOnTempTransLock(a1, *(_QWORD *)(a3 + 168));
  if ( *(_QWORD *)(a2 + 304) )
  {
    v6 = *(_QWORD *)(a2 + 320);
    if ( (*(_DWORD *)(v6 + 4) & 0x200000) == 0 )
    {
      v7 = *(unsigned __int16 **)(v6 + 152);
      if ( v7 )
      {
        return *v7;
      }
      else
      {
        TxfMakeRmRelativeNormalizedName(
          *(_QWORD *)(*(_QWORD *)(a3 + 168) + 312LL),
          (unsigned __int16 *)(a3 + 624),
          (__int64)v9);
        return v9[0];
      }
    }
  }
  return v3;
}
