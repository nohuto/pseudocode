/*
 * XREFs of sub_18053BCF0 @ 0x18053BCF0
 * Callers:
 *     sub_18053CC14 @ 0x18053CC14 (sub_18053CC14.c)
 * Callees:
 *     sub_1800AC040 @ 0x1800AC040 (sub_1800AC040.c)
 *     sub_1800AD364 @ 0x1800AD364 (sub_1800AD364.c)
 *     sub_1800AD43C @ 0x1800AD43C (sub_1800AD43C.c)
 *     sub_1800AD50C @ 0x1800AD50C (sub_1800AD50C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053AEBC @ 0x18053AEBC (sub_18053AEBC.c)
 *     sub_18053C748 @ 0x18053C748 (sub_18053C748.c)
 *     sub_18053CA68 @ 0x18053CA68 (sub_18053CA68.c)
 */

void __fastcall sub_18053BCF0(__int64 a1, int a2)
{
  LPVOID v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rsi
  HWND v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  HWND v13; // rcx
  HWND Focus; // rax

  *(_DWORD *)(a1 + 144) = -1;
  *(_DWORD *)(a1 + 336) &= 0xFFFFFFF1;
  v4 = sub_1800AC040();
  v5 = *(_QWORD *)(a1 + 216);
  v6 = (__int64)v4;
  if ( v5 )
  {
    v7 = *(HWND *)(v5 + 16);
    SendMessageW(v7, 0x449u, 0LL, 0LL);
    if ( (*(_DWORD *)(a1 + 336) & 0x10000) == 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 216) + 48LL))(
        *(_QWORD *)(a1 + 216),
        0LL,
        1LL);
      sub_1800AD43C(a1, 0LL);
      UpdateWindow(v7);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 216) + 120LL) &= ~0x20u;
    NotifyWinEvent((*(_DWORD *)(a1 + 336) & 0x10000 | 0x28000u) >> 15, v7, -4, 0);
  }
  v8 = *(_QWORD *)(a1 + 224);
  if ( v8 )
  {
    *(_DWORD *)(v8 + 120) &= ~0x20u;
    SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 224) + 16LL), 0x449u, 0LL, 0LL);
  }
  v9 = *(_QWORD *)(a1 + 272);
  if ( v9 )
    sub_18053AEBC(v6, *(_QWORD *)(v9 + 64));
  sub_18053CA68(a1, a1 + 96, 0LL);
  if ( (*(_BYTE *)(a1 + 336) & 1) != 0 )
  {
    SetCursor(*(HCURSOR *)(a1 + 296));
    ShowCaret(0LL);
    sub_1800AD364(v6, a1, 0);
    v10 = *(_QWORD *)(a1 + 272);
    if ( v10 )
      *(_DWORD *)(v10 + 12) = 0;
    v11 = *(_QWORD *)(a1 + 216);
    if ( v11 )
    {
      sub_1800AD50C(*(_QWORD *)(a1 + 216));
      v11 = *(_QWORD *)(a1 + 216);
    }
    v12 = *(_QWORD *)(a1 + 224);
    if ( v11 != v12 && v12 )
      sub_1800AD50C(v12);
    if ( a2 )
      sub_18053C748(a1, 2LL);
  }
  v13 = *(HWND *)(a1 + 168);
  if ( v13 )
    SetFocus(v13);
  if ( (*(_BYTE *)(a1 + 336) & 1) != 0 )
  {
    Focus = GetFocus();
    NotifyWinEvent(0x8005u, Focus, -4, 0);
  }
}
