/*
 * XREFs of sub_180549480 @ 0x180549480
 * Callers:
 *     sub_1800ADD00 @ 0x1800ADD00 (sub_1800ADD00.c)
 *     sub_18054F730 @ 0x18054F730 (sub_18054F730.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805397EC @ 0x1805397EC (sub_1805397EC.c)
 *     sub_18053A6DC @ 0x18053A6DC (sub_18053A6DC.c)
 *     sub_18053A738 @ 0x18053A738 (sub_18053A738.c)
 *     sub_18053CAF8 @ 0x18053CAF8 (sub_18053CAF8.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 *     sub_1805475A0 @ 0x1805475A0 (sub_1805475A0.c)
 *     sub_180547938 @ 0x180547938 (sub_180547938.c)
 *     sub_180548460 @ 0x180548460 (sub_180548460.c)
 *     sub_18054A2F8 @ 0x18054A2F8 (sub_18054A2F8.c)
 */

__int64 __fastcall sub_180549480(__int64 a1, UINT_PTR a2)
{
  int v4; // eax
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  HWND v10; // rcx
  unsigned __int8 v11; // al
  HWND v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // edx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdi
  __int16 v20; // ax
  int v22; // edi
  tagPOINT Point; // [rsp+30h] [rbp-D0h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v25[528]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v26[528]; // [rsp+260h] [rbp+160h] BYREF

  if ( a2 > 0x800B )
    return 1LL;
  switch ( (_DWORD)a2 )
  {
    case 0x8001:
      v22 = *(_DWORD *)(a1 + 56);
      KillTimer(*(HWND *)(a1 + 16), 0x8001uLL);
      *(_DWORD *)(a1 + 56) = -1;
      v17 = *(_QWORD *)(a1 + 40);
      if ( v22 != -1 )
      {
        if ( v22 != *(_DWORD *)(v17 + 144) )
          sub_180547938(a1, v22, 0, 0);
        return 1LL;
      }
      goto LABEL_48;
    case 0x8002:
      KillTimer(*(HWND *)(a1 + 16), a2);
      v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 272LL))(a1);
      v19 = (unsigned int)sub_180546FD0(*(HWND *)(a1 + 16), v18);
      v20 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 120LL))(a1, v19);
      if ( (v20 & 8) != 0 )
      {
        if ( (*(_BYTE *)(a1 + 120) & 2) == 0 )
          *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) |= 0x800u;
        if ( (_DWORD)v19 != -1 )
          sub_1805475A0(a1, v19, 0);
        return 1LL;
      }
      if ( (v20 & 0x1000) != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 96LL))(a1, (unsigned int)v19, 4LL);
        return 1LL;
      }
      if ( (_DWORD)v19 == *(_DWORD *)(a1 + 60) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 232LL))(a1, 1LL);
        return 1LL;
      }
      v17 = *(_QWORD *)(a1 + 40);
LABEL_48:
      v16 = 2;
      goto LABEL_49;
    case 0x8003:
      KillTimer(*(HWND *)(a1 + 16), a2);
      if ( (*(_DWORD *)(a1 + 120) & 0x1000) == 0 )
        return 1LL;
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 96LL))(a1, *(unsigned int *)(a1 + 60), 25LL);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 232LL))(a1, 1LL);
      *(_DWORD *)(a1 + 120) |= 0x40u;
      v15 = 32774LL;
      goto LABEL_37;
    case 0x8005:
      KillTimer(*(HWND *)(a1 + 16), a2);
      v16 = 1;
      v17 = *(_QWORD *)(a1 + 40);
      if ( (*(_BYTE *)(a1 + 120) & 2) != 0 )
      {
        sub_18053A738(*(IUnknown **)(v17 + 8), 1u);
        return 1LL;
      }
LABEL_49:
      sub_18053CAF8(v17, v16);
      return 1LL;
    case 0x8007:
      v11 = *(_BYTE *)(a1 + 68) + 1;
      *(_BYTE *)(a1 + 68) = v11;
      v12 = *(HWND *)(a1 + 16);
      if ( v11 != 8 )
      {
        SendMessageW(v12, 0x406u, *(int *)(a1 + 60), ~v11 & 1LL);
        return 1LL;
      }
      *(_BYTE *)(a1 + 68) = 0;
      KillTimer(v12, a2);
      SendMessageW(*(HWND *)(a1 + 16), 0x406u, *(int *)(a1 + 60), 0LL);
      sub_18054A2F8(a1, 32776LL);
      if ( (*(_DWORD *)(a1 + 120) & 0x1000) == 0 )
        return 1LL;
      v13 = *(unsigned int *)(a1 + 60);
      if ( (_DWORD)v13 == -1 )
        return 1LL;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, _BYTE *, _BYTE *))(*(_QWORD *)a1 + 96LL))(
             a1,
             v13,
             47LL,
             v26,
             v25) )
      {
        return 1LL;
      }
      v14 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL);
      if ( !v14 )
        return 1LL;
      sub_1805397EC(v14, *(HWND *)(a1 + 16), 1u, *(_DWORD *)(a1 + 60), (__int64)v26, (__int64)v25);
      v15 = 32778LL;
LABEL_37:
      sub_18054A2F8(a1, v15);
      return 1LL;
    case 0x8008:
      v10 = *(HWND *)(a1 + 16);
      if ( (*(_BYTE *)(a1 + 120) & 0x20) == 0 )
      {
        GetWindowRect(v10, &Rect);
        GetCursorPos(&Point);
        if ( PtInRect(&Rect, Point) )
        {
          sub_180548460(a1, 0);
          return 1LL;
        }
        v10 = *(HWND *)(a1 + 16);
      }
      KillTimer(v10, a2);
      break;
    case 0x8009:
      KillTimer(*(HWND *)(a1 + 16), a2);
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL);
      if ( v9 )
        PostMessageW(*(HWND *)(v9 + 32), dword_1806D7518, 0LL, 0LL);
      break;
    case 0x800A:
      KillTimer(*(HWND *)(a1 + 16), a2);
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL);
      if ( v8 )
        sub_18053A6DC(v8, 1);
      break;
    case 0x800B:
      KillTimer(*(HWND *)(a1 + 16), a2);
      v4 = SendMessageW(*(HWND *)(a1 + 16), 0x447u, 0LL, 0LL);
      if ( v4 >= 0
        || (GetCursorPos(&Point),
            ScreenToClient(*(HWND *)(a1 + 16), &Point),
            v4 = SendMessageW(*(HWND *)(a1 + 16), 0x445u, 0LL, (LPARAM)&Point),
            v4 >= 0) )
      {
        v5 = sub_180546FD0(*(HWND *)(a1 + 16), v4);
        v6 = v5;
        if ( v5 >= 0
          && !(*(unsigned int (__fastcall **)(__int64, _QWORD, _BYTE *, __int64))(*(_QWORD *)a1 + 280LL))(
                a1,
                (unsigned int)v5,
                v25,
                260LL) )
        {
          v7 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL);
          if ( v7 )
            sub_1805397EC(v7, *(HWND *)(a1 + 16), 0, v6, 0LL, (__int64)v25);
        }
      }
      break;
  }
  return 1LL;
}
