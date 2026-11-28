/*
 * XREFs of FseCloseConnectionSocket @ 0x1C01B7A6C
 * Callers:
 *     CloseSocketForPartition @ 0x1C01B7068 (CloseSocketForPartition.c)
 * Callees:
 *     WPP_SF__guid_d @ 0x1C0146F5C (WPP_SF__guid_d.c)
 *     WPP_SF__guid_ @ 0x1C01B6004 (WPP_SF__guid_.c)
 *     FseAllocateSocketOpContext @ 0x1C01B7918 (FseAllocateSocketOpContext.c)
 *     FseWskEnqueueOp @ 0x1C01B7EE0 (FseWskEnqueueOp.c)
 */

__int64 __fastcall FseCloseConnectionSocket(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-18h]
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp+8h] BYREF

  ListEntry = 0LL;
  v2 = *(_QWORD *)(a1 + 168);
  v4 = FseAllocateSocketOpContext(a1, a2, 0, 0, &ListEntry);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 44) == 4 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        WPP_SF__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids,
          v2 + 24);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids,
        v2 + 24);
    }
    FseWskEnqueueOp(ListEntry);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    LODWORD(v7) = v4;
    WPP_SF__guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids,
      v2 + 24,
      v7);
  }
  return v5;
}
