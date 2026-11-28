/*
 * XREFs of sub_140068A80 @ 0x140068A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 *     sub_14006FF38 @ 0x14006FF38 (sub_14006FF38.c)
 */

__int64 __fastcall sub_140068A80(__int64 a1)
{
  __int64 v2; // r15
  DWORD v3; // edi
  _RPC_ASYNC_STATE *v4; // rsi
  HANDLE v5; // rax
  void *v6; // r14
  DWORD LastError; // eax
  unsigned int v8; // ebx
  RPC_STATUS v9; // eax
  HWND WindowW; // rdi
  RPC_STATUS v11; // eax
  DWORD v12; // eax
  __int64 v13; // rdi
  _UNKNOWN **v14; // rcx
  __int128 v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+30h] [rbp-48h]
  __int128 v18; // [rsp+40h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 48);
  v4 = *(_RPC_ASYNC_STATE **)(a1 + 40);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x26u, (__int64)&unk_14008B178);
  }
  v5 = OpenProcess(0x100011u, 0, v3);
  v6 = v5;
  if ( v5 )
  {
    sub_14006FF38(a1, v5);
    EnumWindows((WNDENUMPROC)EnumFunc, 0LL);
    WindowW = FindWindowW(0LL, L"$$$Secure UAP Background Window");
    if ( WindowW )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x29u, (__int64)&unk_14008B178);
      }
      ShowWindow(WindowW, 5);
    }
    sub_14000C138(v2, 0, 0, 0);
    v11 = RpcAsyncCompleteCall(v4, 0LL);
    if ( v11
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x2Au, (__int64)&unk_14008B178, v11);
    }
    v16 = 0uLL;
    v17 = 0LL;
    v18 = 0uLL;
    v19 = 0LL;
    sub_140012EF4(0x1D4C0u, (__int64)&v18);
    while ( 1 )
    {
      v12 = WaitForSingleObject(v6, 0x7D0u);
      if ( !v12 )
        break;
      if ( v12 != 258 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x2Cu, (__int64)&unk_14008B178, v12);
        }
        break;
      }
      v13 = *(_QWORD *)(a1 + 16);
      v14 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140059988(*((_QWORD *)off_1400A5178 + 2), 0xBu, (__int64)&unk_140093638, *(_QWORD *)(a1 + 16), v16, v17);
        v14 = (_UNKNOWN **)off_1400A5178;
      }
      if ( !v13 )
      {
        if ( v14 != &off_1400A5178 && (*((_BYTE *)v14 + 28) & 1) != 0 && *((_BYTE *)v14 + 25) >= 4u )
          sub_140055C04((__int64)v14[2], 0x2Bu, (__int64)&unk_14008B178);
        break;
      }
    }
    sub_140012DCC();
  }
  else
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x27u, (__int64)&unk_14008B178, LastError);
    }
    v9 = RpcAsyncAbortCall(v4, v8);
    if ( v9
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x28u, (__int64)&unk_14008B178, v9);
    }
  }
  return sub_140012CF0();
}
