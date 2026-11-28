/*
 * XREFs of NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0008EC4
 * Callers:
 *     NtfsAddRecentlyDeallocated @ 0x1C010CEE4 (NtfsAddRecentlyDeallocated.c)
 * Callees:
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     WPP_SF_qqqi @ 0x1C0042FA4 (WPP_SF_qqqi.c)
 *     WPP_SF_qD @ 0x1C0043FB4 (WPP_SF_qD.c)
 *     WPP_SF_qqqil @ 0x1C00441A8 (WPP_SF_qqqil.c)
 */

unsigned __int8 __fastcall NtfsSetOrClearBitsUsingBaseMcb(
        __int64 a1,
        __int64 a2,
        LONGLONG a3,
        _RTL_BITMAP *a4,
        PBASE_MCB Mcb,
        ULONG Index)
{
  LONGLONG v9; // r13
  unsigned __int8 v10; // r15
  ULONG v12; // edx
  PULONG Buffer; // rdx
  PULONG v14; // rcx
  ULONG v15; // esi
  unsigned int v16; // ebx
  LONGLONG v17; // rbx
  LONGLONG v18; // rsi
  LONGLONG Vbn[2]; // [rsp+40h] [rbp-10h] BYREF
  LONGLONG Lbn; // [rsp+A0h] [rbp+50h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+A8h] [rbp+58h] BYREF

  Vbn[0] = 0LL;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  Index = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqqil(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1, a2, a4, a3);
  }
  v9 = a3 + a4->SizeOfBitMap - 1;
  v10 = 0;
  if ( FsRtlLookupBaseMcbEntry(Mcb, a3, &Lbn, &SectorCountFromLbn, 0LL, 0LL, &Index) )
  {
    v12 = Index;
    if ( Lbn == a3 )
      goto LABEL_20;
    while ( 1 )
    {
      Index = ++v12;
LABEL_20:
      if ( !FsRtlGetNextBaseMcbEntry(Mcb, v12, Vbn, &Lbn, &SectorCountFromLbn) )
        break;
      v18 = Lbn;
      if ( Vbn[0] == Lbn )
      {
        v17 = SectorCountFromLbn + Lbn - 1;
        if ( v17 >= a3 )
        {
          if ( v9 < Lbn )
            break;
          Buffer = a4->Buffer;
          v14 = *(PULONG *)(a2 + 5704);
          if ( Buffer != v14 )
          {
            memmove(v14, Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
            v18 = Lbn;
            a4->Buffer = *(PULONG *)(a2 + 5704);
          }
          if ( v18 < a3 )
            v15 = 0;
          else
            v15 = v18 - a3;
          if ( v17 > v9 )
            v16 = a4->SizeOfBitMap - 1;
          else
            v16 = v17 - a3;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_qqqi(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              36LL,
              &WPP_626e86d0b89533fad261b7fe7670eb2f_Traceguids,
              a1,
              a4,
              v15,
              v16);
          }
          RtlSetBits(a4, v15, v16 - v15 + 1);
          v10 = 1;
        }
      }
      v12 = Index;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 37LL, &WPP_626e86d0b89533fad261b7fe7670eb2f_Traceguids, a1, v10);
  }
  return v10;
}
