/*
 * XREFs of sub_140068320 @ 0x140068320
 * Callers:
 *     <none>
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

RPC_STATUS __fastcall sub_140068320(__int64 a1)
{
  __int128 v1; // xmm1
  __int64 v2; // rbx
  _UNKNOWN **v3; // rcx
  RPC_STATUS result; // eax

  v1 = *(_OWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x31u, (__int64)&unk_14008B178);
    v3 = (_UNKNOWN **)off_1400A5178;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) == 2 )
  {
    result = RpcAsyncCompleteCall((PRPC_ASYNC_STATE)v1, 0LL);
    if ( result )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        return sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x32u, (__int64)&unk_14008B178, result);
      }
    }
    else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
           && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
           && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      return sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x33u, (__int64)&unk_14008B178);
    }
  }
  else
  {
    if ( v3 != &off_1400A5178 && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      sub_140055C04((__int64)v3[2], 0x34u, (__int64)&unk_14008B178);
    Sleep(0x7D0u);
    return sub_140012CF0();
  }
  return result;
}
