/*
 * XREFs of PciPreScanFindAvailableBusNumberRange @ 0x1C00478AC
 * Callers:
 *     PciPreScanBus @ 0x1C00461C8 (PciPreScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_DqD @ 0x1C0017520 (WPP_RECORDER_SF_DqD.c)
 *     PciExtendBusNumberRange @ 0x1C00572CC (PciExtendBusNumberRange.c)
 *     PciFpbAddBusNumberRangeToRoot @ 0x1C005AA9C (PciFpbAddBusNumberRangeToRoot.c)
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x1C005B174 (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 */

char __fastcall PciPreScanFindAvailableBusNumberRange(__int64 a1, _BYTE *a2, unsigned __int8 *a3)
{
  int v3; // eax
  int v7; // r8d
  ULONG SetBits; // eax
  __int64 v9; // rdx
  unsigned __int8 v10; // r15
  unsigned __int8 v11; // r13
  unsigned __int8 v12; // bp
  int v13; // ecx
  __int64 v14; // rsi
  int v15; // eax
  __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+38h] [rbp-30h]
  char v21; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int8 v22; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(_DWORD *)(a1 + 1144);
  if ( (v3 & 1) == 0 )
  {
    if ( (*(_QWORD *)(a1 + 680) & 0x1000000000LL) != 0 )
    {
      *a2 = *(_BYTE *)(a1 + 244) + 1;
      *a3 = *(_BYTE *)(a1 + 248);
      return 0;
    }
LABEL_3:
    v7 = *(_DWORD *)(a1 + 248);
    if ( (unsigned __int8)v7 == 255 )
    {
      v18 = *(_DWORD *)(a1 + 244);
      if ( (unsigned __int8)v18 != 255 )
      {
        *a3 = v7;
        *a2 = v18 + 1;
        return 0;
      }
    }
    else
    {
      SetBits = RtlFindSetBits((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 80LL), 1u, (unsigned __int8)v7 + 1);
      v10 = *(_BYTE *)(a1 + 248);
      v11 = v10 + 1;
      if ( SetBits == -1 )
      {
        v12 = 0;
      }
      else
      {
        v10 = SetBits - 1;
        v12 = SetBits - v11;
      }
      v13 = *(_DWORD *)(a1 + 244);
      if ( (unsigned __int8)v13 != v10 )
      {
        *a3 = v10;
        *a2 = v13 + 1;
        v14 = a1;
        do
        {
          if ( !*(_QWORD *)(v14 + 96) )
            break;
          if ( v10 <= (unsigned int)(unsigned __int8)*(_DWORD *)(v14 + 248) )
            break;
          LODWORD(v20) = v10 | *(_DWORD *)(v14 + 244) & 0xFFFF00;
          LODWORD(v19) = *(_DWORD *)(v14 + 244);
          WPP_RECORDER_SF_DqD(
            *(_QWORD *)(a1 + 808),
            v9,
            4u,
            0x1Au,
            (__int64)&WPP_76166988a5d83e2a388c536ef22a9cdc_Traceguids,
            v19,
            v14,
            v20);
          LOBYTE(v17) = v10;
          PciExtendBusNumberRange(*(_QWORD *)(v14 + 96), v17);
          v14 = *(_QWORD *)(v14 + 56);
        }
        while ( v14 );
        v15 = *(_DWORD *)(a1 + 1144);
        if ( (v15 & 1) != 0 && (v15 & 2) != 0 )
        {
          if ( v12 )
            PciFpbAddBusNumberRangeToRoot(a1 + 944, v11, v12 + (unsigned int)v11 - 1);
        }
        return 0;
      }
    }
    *a2 = 0;
    *a3 = 0;
    return 0;
  }
  if ( (v3 & 2) != 0 )
    goto LABEL_3;
  if ( (int)PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot(a1 + 944, &v21, &v22) >= 0 )
  {
    *a2 = v21;
    *a3 = v22;
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
  return 1;
}
