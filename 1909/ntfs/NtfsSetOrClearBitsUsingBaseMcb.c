/*
 * XREFs of NtfsSetOrClearBitsUsingBaseMcb @ 0x1C00220A0
 * Callers:
 *     NtfsAddRecentlyDeallocated @ 0x1C00EDE2C (NtfsAddRecentlyDeallocated.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
 *     WPP_SF_qqqi @ 0x1C0040914 (WPP_SF_qqqi.c)
 *     WPP_SF_qD @ 0x1C0041848 (WPP_SF_qD.c)
 *     WPP_SF_qqqil @ 0x1C0041A38 (WPP_SF_qqqil.c)
 */

unsigned __int8 __fastcall NtfsSetOrClearBitsUsingBaseMcb(
        __int64 a1,
        __int64 a2,
        LONGLONG a3,
        _RTL_BITMAP *a4,
        PBASE_MCB Mcb,
        ULONG RunIndex)
{
  LONGLONG v9; // r13
  unsigned __int8 v10; // r15
  ULONG v11; // edx
  LONGLONG v12; // rsi
  LONGLONG v13; // rdi
  PULONG Buffer; // rdx
  PULONG v15; // rcx
  ULONG v16; // esi
  unsigned int v17; // edi
  LONGLONG Vbn[2]; // [rsp+40h] [rbp-10h] BYREF
  LONGLONG Lbn; // [rsp+A0h] [rbp+50h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+A8h] [rbp+58h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqqil(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1, a2, a4, a3);
  }
  v9 = a3 + a4->SizeOfBitMap - 1;
  v10 = 0;
  if ( FsRtlLookupBaseMcbEntry(Mcb, a3, &Lbn, &SectorCountFromLbn, 0LL, 0LL, &RunIndex) )
  {
    v11 = RunIndex;
    if ( Lbn != a3 )
      goto LABEL_19;
    while ( FsRtlGetNextBaseMcbEntry(Mcb, v11, Vbn, &Lbn, &SectorCountFromLbn) )
    {
      v12 = Lbn;
      if ( Vbn[0] == Lbn )
      {
        v13 = Lbn + SectorCountFromLbn - 1;
        if ( Lbn + SectorCountFromLbn > a3 )
        {
          if ( v9 < Lbn )
            break;
          Buffer = a4->Buffer;
          v15 = *(PULONG *)(a2 + 5632);
          if ( Buffer != v15 )
          {
            memmove(v15, Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
            v12 = Lbn;
            a4->Buffer = *(PULONG *)(a2 + 5632);
          }
          if ( v12 < a3 )
            v16 = 0;
          else
            v16 = v12 - a3;
          if ( v13 > v9 )
            v17 = a4->SizeOfBitMap - 1;
          else
            v17 = v13 - a3;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_qqqi(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              36LL,
              &WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
              a1,
              a4,
              v16,
              v17);
          }
          RtlSetBits(a4, v16, v17 - v16 + 1);
          v10 = 1;
        }
      }
      v11 = RunIndex;
LABEL_19:
      RunIndex = ++v11;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 37LL, &WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids, a1, v10);
  }
  return v10;
}
