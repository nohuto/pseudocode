/*
 * XREFs of sub_14005B2D0 @ 0x14005B2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

void __fastcall sub_14005B2D0(__int64 a1)
{
  _UNKNOWN **v1; // rcx
  RPC_STATUS v2; // eax
  PRPC_ASYNC_STATE pAsync[2]; // [rsp+20h] [rbp-28h]

  *(_OWORD *)pAsync = *(_OWORD *)(a1 + 40);
  v1 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xA9u, (__int64)&unk_14008AE40);
    v1 = (_UNKNOWN **)off_1400A5178;
  }
  if ( pAsync[0] )
  {
    if ( v1 != &off_1400A5178 && (*((_BYTE *)v1 + 28) & 0x40) != 0 && *((_BYTE *)v1 + 25) >= 4u )
      sub_140055C04((__int64)v1[2], 0xAAu, (__int64)&unk_14008AE40);
    v2 = RpcAsyncCompleteCall(pAsync[0], 0LL);
    if ( v2
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xABu, (__int64)&unk_14008AE40, v2);
    }
  }
}
