/*
 * XREFs of sub_180549C98 @ 0x180549C98
 * Callers:
 *     sub_18054A650 @ 0x18054A650 (sub_18054A650.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 */

_QWORD *__fastcall sub_180549C98(__int64 a1, HDC a2, int a3, int *a4, __int16 a5)
{
  _QWORD *result; // rax
  WPARAM v7; // rbx
  HWND v10; // rbp
  int v11; // r12d
  unsigned int v12; // eax
  BOOL v13; // ebp
  unsigned int v14; // r13d
  HWND *v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // edx
  BOOL v19; // ebp
  __int64 v20; // rax
  __int64 v21; // rcx
  HWND v22; // rbx
  int v23; // eax
  __int16 v24; // ax
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-78h]
  HGDIOBJ h; // [rsp+28h] [rbp-70h]
  tagRECT Rect; // [rsp+30h] [rbp-68h] BYREF

  result = *(_QWORD **)(a1 + 40);
  v7 = a3;
  if ( (result[42] & 0x200000) != 0 )
  {
    result = (_QWORD *)result[35];
    if ( !*((_DWORD *)result + 27) )
    {
      GetClientRect(*(HWND *)(a1 + 16), &Rect);
      h = SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 72LL));
      MoveToEx(a2, *a4, a4[1], 0LL);
      LineTo(a2, *a4, a4[3]);
      if ( (a5 & 0x400) == 0 )
      {
        SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 80LL));
        MoveToEx(a2, a4[2] - 1, a4[1], 0LL);
        LineTo(a2, a4[2] - 1, a4[3]);
        v10 = *(HWND *)(a1 + 16);
        v11 = SendMessageW(v10, 0x419u, v7, 0LL);
        if ( v11 == -1 )
          v11 = SendMessageW(v10, 0x418u, 0LL, 0LL) - 1;
        if ( v11 >= 0 )
        {
          v26 = SendMessageW(v10, 0x418u, 0LL, 0LL);
          v12 = sub_180546FD0(v10, v11 + 1);
          v13 = 0;
          v14 = v12;
          v15 = (HWND *)a1;
          if ( v11 + 1 < v26 )
          {
            if ( a4[3] == Rect.bottom )
              v13 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 224LL) == a1;
          }
          else
          {
            v16 = *(_QWORD *)(a1 + 40);
            v17 = *(_QWORD *)(v16 + 224);
            if ( v17 == a1 || (*(_DWORD *)(v17 + 120) & 0x10000) != 0 )
            {
              v13 = 1;
            }
            else
            {
              v15 = *(HWND **)(v16 + 224);
              v14 = sub_180546FD0(v15[2], 0);
            }
          }
          if ( (((*(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) & 0x200000) != 0) & (((*((__int64 (__fastcall **)(HWND *, _QWORD))*v15
                                                                                   + 15))(
                                                                                    v15,
                                                                                    v14) & 0x400) != 0)) != 0
            || v13 )
          {
            v18 = *a4 + 1;
            if ( v11 == v26 - 1 )
              v18 = *a4;
            MoveToEx(a2, v18, a4[3] - 1, 0LL);
            LineTo(a2, a4[2] - 1, a4[3] - 1);
          }
          v19 = 0;
          if ( v11 - 1 >= 0 )
          {
            v14 = sub_180546FD0(*(HWND *)(a1 + 16), v11 - 1);
            v15 = (HWND *)a1;
            if ( a4[1] == Rect.top )
              v19 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 216LL) == a1;
          }
          else
          {
            v20 = *(_QWORD *)(a1 + 40);
            v21 = *(_QWORD *)(v20 + 216);
            if ( v21 == a1 || (*(_DWORD *)(v21 + 120) & 0x10000) != 0 )
            {
              v19 = 1;
            }
            else
            {
              v22 = *(HWND *)(v21 + 16);
              v15 = *(HWND **)(v20 + 216);
              v23 = SendMessageW(v22, 0x418u, 0LL, 0LL);
              v14 = sub_180546FD0(v22, v23 - 1);
            }
          }
          v24 = (*((__int64 (__fastcall **)(HWND *, _QWORD))*v15 + 15))(v15, v14);
          v25 = *(_QWORD *)(a1 + 40);
          if ( (*(_DWORD *)(v25 + 336) & 0x200000) != 0 && (v24 & 0x400) != 0 || v19 )
          {
            SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(v25 + 280) + 72LL));
            MoveToEx(a2, *a4, a4[1], 0LL);
            LineTo(a2, a4[2] - 1, a4[1]);
          }
        }
      }
      return SelectObject(a2, h);
    }
  }
  return result;
}
