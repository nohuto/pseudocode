/*
 * XREFs of sub_18053C808 @ 0x18053C808
 * Callers:
 *     sub_18053AD80 @ 0x18053AD80 (sub_18053AD80.c)
 * Callees:
 *     sub_1800AD43C @ 0x1800AD43C (sub_1800AD43C.c)
 *     sub_180547A50 @ 0x180547A50 (sub_180547A50.c)
 */

void __fastcall sub_18053C808(__int64 a1, int a2)
{
  WPARAM v2; // rbx
  __int64 v3; // rdi
  int v6; // r9d
  __int64 v7; // rcx
  __int64 v8; // rcx
  HWND v9; // rdi
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  LPARAM lParam; // [rsp+20h] [rbp-18h]

  *(_DWORD *)(a1 + 336) |= 0x400u;
  LODWORD(v2) = 0;
  v3 = *(_QWORD *)(a1 + 232);
  if ( v3 )
  {
    v9 = *(HWND *)(v3 + 16);
    v10 = SendMessageW(v9, 0x447u, 0LL, 0LL);
    v11 = SendMessageW(v9, 0x418u, 0LL, 0LL);
    v2 = (a2 + v10 + v11) % v11;
    SendMessageW(v9, 0x448u, v2, 0LL);
  }
  else
  {
    if ( a2 >= 0 )
    {
      sub_1800AD43C(a1, *(_QWORD *)(a1 + 216));
    }
    else
    {
      sub_1800AD43C(a1, *(_QWORD *)(a1 + 224));
      v7 = *(_QWORD *)(a1 + 232);
      if ( v7 )
        LODWORD(v2) = SendMessageW(*(HWND *)(v7 + 16), 0x418u, 0LL, 0LL) - 1;
    }
    v8 = *(_QWORD *)(a1 + 232);
    if ( v8 )
    {
      LODWORD(lParam) = 2;
      sub_180547A50(v8, a2, v2, v6, lParam);
    }
  }
  v12 = *(_QWORD *)(a1 + 232);
  if ( v12 )
    NotifyWinEvent(
      0x8005u,
      *(HWND *)(v12 + 16),
      -4,
      (v2 + 1) | ((*(_DWORD *)(v12 + 48) & 0x10000000) != 0 ? 0x80000000 : 0));
  *(_DWORD *)(a1 + 336) &= ~0x400u;
}
