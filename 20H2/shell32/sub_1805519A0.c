/*
 * XREFs of sub_1805519A0 @ 0x1805519A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AC040 @ 0x1800AC040 (sub_1800AC040.c)
 *     sub_1800AC6D0 @ 0x1800AC6D0 (sub_1800AC6D0.c)
 *     sub_1800AD43C @ 0x1800AD43C (sub_1800AD43C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18053A738 @ 0x18053A738 (sub_18053A738.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 *     sub_18054A2F8 @ 0x18054A2F8 (sub_18054A2F8.c)
 *     sub_180551EF8 @ 0x180551EF8 (sub_180551EF8.c)
 */

__int64 __fastcall sub_1805519A0(__int64 a1, int a2, WPARAM *a3, _QWORD *a4, _DWORD *a5)
{
  int v5; // ebx
  int v8; // edx
  _DWORD *v9; // rax
  UINT v10; // edx
  WPARAM v11; // r8
  unsigned int v12; // eax
  __int64 v13; // rbp
  __int64 v14; // rax
  HWND v15; // rcx
  LRESULT v16; // rbx
  __int64 v17; // rax
  _DWORD *v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  WPARAM wParam; // [rsp+20h] [rbp-48h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-40h] BYREF

  LOWORD(v5) = 0;
  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 - 88) + 272LL) + 72LL) &= ~2u;
        sub_18054A2F8(a1 - 128, 32777);
        v9 = sub_1800AC040();
        v10 = 1096;
        v9[130] &= ~1u;
        v11 = -1LL;
        *(_DWORD *)(a1 + 204) = -1;
LABEL_13:
        SendMessageW(*(HWND *)(a1 - 112), v10, v11, 0LL);
      }
    }
    else
    {
      *a5 = 0;
      wParam = *a3;
      if ( WindowFromPoint((POINT)wParam) != *(HWND *)(a1 + 184) )
      {
        if ( (unsigned int)SendMessageW(*(HWND *)(a1 - 112), 0x451u, (WPARAM)&wParam, (LPARAM)&lParam) )
          return 0LL;
        v12 = sub_180546FD0(*(HWND *)(a1 - 112), lParam);
        v13 = (int)v12;
        v14 = sub_180551EF8(a1 - 128, v12);
        if ( v14 )
          v5 = *(_DWORD *)(v14 + 8);
        if ( (v5 & 0x1044) == 0 || (_DWORD)lParam == *(_DWORD *)(a1 + 204) )
          return 0LL;
        *a4 = v13;
        sub_1800AD43C(*(_QWORD *)(a1 - 88), a1 - 128);
        v15 = *(HWND *)(a1 - 112);
        *(_DWORD *)(a1 + 204) = lParam;
        SetTimer(v15, 0x8002uLL, 0x3E8u, 0LL);
        sub_18053A738(*(IUnknown **)(*(_QWORD *)(a1 - 88) + 8LL), 5u);
        v16 = SendMessageW(*(HWND *)(a1 - 112), 0x449u, 0LL, 0LL);
        SendMessageW(*(HWND *)(a1 - 112), 0x448u, *(int *)(a1 + 204), 0LL);
        v11 = v16;
        v10 = 1097;
        goto LABEL_13;
      }
      *a4 = 4294934530LL;
    }
    return 0LL;
  }
  v17 = *(_QWORD *)(a1 - 88);
  if ( (*(_BYTE *)(v17 + 304) & 2) == 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v17 + 272) + 72LL) |= 2u;
    v18 = sub_1800AC040();
    v18[130] |= 1u;
    v19 = *(_QWORD *)(*(_QWORD *)(a1 - 88) + 208LL);
    if ( v19 )
    {
      v20 = *(_DWORD *)(v19 + 120);
      if ( (v20 & 0x10000) != 0 )
      {
        *(_DWORD *)(v19 + 120) = v20 & 0xFFFEFFFF;
        sub_1800AC6D0(*(_QWORD *)(a1 - 88));
      }
    }
    return 0LL;
  }
  return 1LL;
}
