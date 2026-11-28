/*
 * XREFs of sub_180552138 @ 0x180552138
 * Callers:
 *     sub_1800BB680 @ 0x1800BB680 (sub_1800BB680.c)
 *     sub_1800C2810 @ 0x1800C2810 (sub_1800C2810.c)
 * Callees:
 *     sub_1800AC040 @ 0x1800AC040 (sub_1800AC040.c)
 *     sub_1800AC554 @ 0x1800AC554 (sub_1800AC554.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F1494 @ 0x1801F1494 (sub_1801F1494.c)
 *     sub_18053A6DC @ 0x18053A6DC (sub_18053A6DC.c)
 *     sub_18053B228 @ 0x18053B228 (sub_18053B228.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 */

__int64 __fastcall sub_180552138(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  HWND v5; // rcx
  LPARAM *p_lParam; // rsi
  int x; // r15d
  unsigned __int64 v8; // rdi
  int v9; // r12d
  int v10; // edi
  int v11; // eax
  int v12; // eax
  _QWORD *v13; // rdi
  __int128 v14; // xmm0
  HMENU PopupMenu; // r14
  unsigned __int16 v16; // ax
  __int64 v17; // rcx
  LPVOID v18; // rax
  HWND hwnd; // [rsp+20h] [rbp-59h]
  int v21; // [rsp+40h] [rbp-39h] BYREF
  int v22; // [rsp+44h] [rbp-35h] BYREF
  __int64 v23; // [rsp+48h] [rbp-31h]
  __int64 v24; // [rsp+50h] [rbp-29h]
  __int128 v25; // [rsp+58h] [rbp-21h]
  __m128i si128; // [rsp+68h] [rbp-11h]
  tagPOINT Points; // [rsp+78h] [rbp-1h] BYREF
  tagPOINT lParam; // [rsp+80h] [rbp+7h] BYREF
  int v29; // [rsp+8Ch] [rbp+13h]
  int v30; // [rsp+90h] [rbp+17h] BYREF
  __int128 v31; // [rsp+94h] [rbp+1Bh]

  LockSetForegroundWindow(2u);
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 304LL) & 1) == 0 )
  {
    v5 = *(HWND *)(a1 + 16);
    p_lParam = 0LL;
    if ( a3 == -1LL )
    {
      v11 = SendMessageW(v5, 0x447u, 0LL, 0LL);
      v10 = v11;
      if ( v11 < 0 )
      {
LABEL_13:
        v18 = sub_1800AC040();
        sub_18053B228((__int64)v18);
        return 0LL;
      }
      SendMessageW(*(HWND *)(a1 + 16), 0x41Du, v11, (LPARAM)&lParam);
      MapWindowPoints(*(HWND *)(a1 + 16), 0LL, &lParam, 2u);
      x = lParam.x;
      p_lParam = (LPARAM *)&lParam;
      v9 = v29;
    }
    else
    {
      x = (__int16)a3;
      Points.x = (__int16)a3;
      v8 = a3 >> 16;
      v9 = (__int16)v8;
      Points.y = (__int16)v8;
      MapWindowPoints(0LL, v5, &Points, 1u);
      v10 = SendMessageW(*(HWND *)(a1 + 16), 0x445u, 0LL, (LPARAM)&Points);
    }
    if ( v10 >= 0 )
    {
      v12 = sub_180546FD0(*(HWND *)(a1 + 16), v10);
      v13 = (_QWORD *)(a1 + 336);
      hwnd = (HWND)(a1 + 336);
      if ( !(unsigned int)sub_1800AC554(a1, v12, 7u) )
      {
        if ( p_lParam )
        {
          v14 = *(_OWORD *)p_lParam;
          v30 = 20;
          v31 = v14;
        }
        PopupMenu = CreatePopupMenu();
        if ( PopupMenu )
        {
          KillTimer(*(HWND *)(a1 + 16), 0x800BuLL);
          sub_18053A6DC(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL), 0);
          LODWORD(hwnd) = -1;
          (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, HWND, _DWORD))(*(_QWORD *)*v13 + 24LL))(
            *v13,
            PopupMenu,
            0LL,
            0LL,
            hwnd,
            0);
          v16 = TrackPopupMenuEx(
                  PopupMenu,
                  0x102u,
                  x,
                  v9,
                  *(HWND *)(a1 + 16),
                  (LPTPMPARAMS)((unsigned __int64)&v30 & -(__int64)(p_lParam != 0LL)));
          v17 = *(_QWORD *)(a1 + 16);
          v22 = 0;
          v23 = v17;
          v21 = 56;
          v24 = v16;
          v25 = 0LL;
          si128 = _mm_load_si128((const __m128i *)&xmmword_180654EF0);
          sub_1801F1494(&v22);
          (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v13 + 32LL))(*v13, &v21);
          DestroyMenu(PopupMenu);
        }
        sub_1800DE7B0((__int64 *)(a1 + 336));
      }
    }
    goto LABEL_13;
  }
  return 0LL;
}
