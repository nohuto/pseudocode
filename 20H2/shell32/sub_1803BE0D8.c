/*
 * XREFs of sub_1803BE0D8 @ 0x1803BE0D8
 * Callers:
 *     sub_1803BD478 @ 0x1803BD478 (sub_1803BD478.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180439FFC @ 0x180439FFC (sub_180439FFC.c)
 */

__int64 __fastcall sub_1803BE0D8(__int64 a1, __int16 a2, __int64 a3)
{
  HWND v5; // rcx
  unsigned int v6; // edi
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  _BYTE v12[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622370, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  v5 = *(HWND *)(a1 + 48);
  *(_DWORD *)(a1 + 200) = 1;
  ShowWindow(v5, 0);
  InvalidateRect(*(HWND *)(a1 + 48), 0LL, 1);
  switch ( a2 )
  {
    case 600:
      v6 = 4;
      goto LABEL_20;
    case 601:
      v6 = 6;
      goto LABEL_14;
    case 602:
      v6 = 3;
      goto LABEL_20;
    case 603:
      v6 = 5;
      v7 = 256;
      goto LABEL_21;
    case 604:
      v6 = 5;
      v7 = 96;
      goto LABEL_21;
    case 605:
      v6 = 5;
LABEL_14:
      v7 = 48;
      goto LABEL_21;
    case 606:
      v6 = 5;
LABEL_20:
      v7 = 16;
      goto LABEL_21;
  }
  if ( a2 != 607 )
    goto LABEL_29;
  v6 = 8;
  v7 = 32;
LABEL_21:
  sub_180439FFC(*(_QWORD *)(a1 + 16), 4LL);
  v8 = 256;
  if ( v7 < 0x100 )
    v8 = v7;
  if ( v8 <= 0x10 )
  {
    v7 = 16;
  }
  else if ( v7 >= 0x100 )
  {
    v7 = 256;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 280LL))(*(_QWORD *)(a1 + 16), v6, v7);
  if ( *(_DWORD *)(a1 + 208) != v7 )
  {
    *(_DWORD *)(a1 + 204) = 1;
    *(_DWORD *)(a1 + 244) = v6;
    *(_DWORD *)(a1 + 208) = v7;
  }
LABEL_29:
  DestroyWindow(*(HWND *)(a1 + 48));
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v9, &stru_180620FA0, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  return 0LL;
}
