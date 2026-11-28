/*
 * XREFs of sub_140068180 @ 0x140068180
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

RPC_STATUS __fastcall sub_140068180(__int64 a1)
{
  __int64 v1; // rdi
  _UNKNOWN **v3; // rcx
  RPC_STATUS result; // eax
  HWND WindowW; // rbx
  __int128 pAsync; // [rsp+20h] [rbp-28h]

  v1 = *(_QWORD *)(a1 + 8);
  pAsync = *(_OWORD *)(a1 + 40);
  v3 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x35u, (__int64)&unk_14008B178);
    v3 = (_UNKNOWN **)off_1400A5178;
  }
  if ( *(_DWORD *)(a1 + 64) == 18 )
  {
    if ( v3 != &off_1400A5178 && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      sub_140055C04((__int64)v3[2], 0x36u, (__int64)&unk_14008B178);
    sub_14000C138(v1, 2, 0, 0);
    return EnumWindows((WNDENUMPROC)EnumFunc, 1LL);
  }
  else
  {
    if ( v3 != &off_1400A5178 && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      sub_140055C04((__int64)v3[2], 0x37u, (__int64)&unk_14008B178);
    EnumWindows((WNDENUMPROC)EnumFunc, 0LL);
    WindowW = FindWindowW(0LL, L"$$$Secure UAP Background Window");
    if ( WindowW )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x38u, (__int64)&unk_14008B178);
      }
      ShowWindow(WindowW, 5);
    }
    sub_14000C138(v1, 0, 0, 0);
    result = RpcAsyncCompleteCall((PRPC_ASYNC_STATE)pAsync, 0LL);
    if ( result
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      return sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x39u, (__int64)&unk_14008B178, result);
    }
  }
  return result;
}
