/*
 * XREFs of sub_18054BF80 @ 0x18054BF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     sub_1800AC040 @ 0x1800AC040 (sub_1800AC040.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18053A738 @ 0x18053A738 (sub_18053A738.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 *     sub_18054A2F8 @ 0x18054A2F8 (sub_18054A2F8.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054FD88 @ 0x18054FD88 (sub_18054FD88.c)
 *     sub_180550A10 @ 0x180550A10 (sub_180550A10.c)
 */

__int64 __fastcall sub_18054BF80(__int64 a1, int a2, tagPOINT *a3, _QWORD *a4, _DWORD *a5)
{
  LPARAM v5; // rax
  int v6; // r13d
  int v10; // esi
  int v11; // ecx
  char v12; // r14
  __int64 v13; // rcx
  _DWORD *v14; // rax
  int v15; // esi
  HWND v16; // rcx
  int v17; // eax
  int v18; // edx
  __int64 v19; // rbx
  char v20; // al
  int v21; // ecx
  __int64 *v22; // rcx
  __int64 v24; // rax
  int v25; // eax
  HWND v26; // rcx
  LRESULT v27; // rbx
  int v28; // eax
  __int64 v29; // rdx
  _DWORD *v30; // rax
  LPARAM lParam; // [rsp+38h] [rbp-C8h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v34[528]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = *(_QWORD *)(a1 + 244);
  v6 = *(_DWORD *)(a1 + 552);
  *(_DWORD *)(a1 + 552) = 0;
  v10 = a2;
  v11 = *(_DWORD *)(a1 + 480) | 0x20000;
  lParam = v5;
  v12 = 0;
  *(_DWORD *)(a1 + 480) = v11;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 == 2 )
      {
        if ( (v11 & 0x4000) == 0 )
        {
          v13 = *(_QWORD *)(*(_QWORD *)(a1 + 400) + 272LL);
          if ( v13 )
          {
            *(_DWORD *)(v13 + 72) &= ~2u;
            sub_18054A2F8(a1 + 360, 32777);
          }
        }
        v14 = sub_1800AC040();
        v14[130] &= ~1u;
        if ( (*(_BYTE *)(a1 + 480) & 2) != 0 )
        {
          lParam = 0xFFFFFFFFLL;
          SendMessageW(*(HWND *)(a1 + 224), 0x450u, 0LL, (LPARAM)&lParam);
        }
        else
        {
          lParam = *(_QWORD *)(a1 + 244);
        }
      }
      goto LABEL_33;
    }
    *a5 = 0;
    v15 = -1;
    v16 = *(HWND *)(a1 + 224);
    Point = *a3;
    ClientToScreen(v16, &Point);
    if ( WindowFromPoint(Point) == *(HWND *)(a1 + 216) )
    {
      lParam = 0xFFFFFFFFLL;
      v15 = -32766;
LABEL_32:
      v24 = v15;
      v10 = a2;
      *a4 = v24;
LABEL_33:
      if ( lParam != *(_QWORD *)(a1 + 244)
        || v6 != *(_DWORD *)(a1 + 552) && (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 304LL) & 0x400) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 304LL) & 0x400) != 0 )
        {
          v25 = -1;
          if ( *(_DWORD *)(a1 + 552) )
            v25 = lParam;
          SendMessageW(*(HWND *)(a1 + 224), 0x448u, v25, 0LL);
          if ( *(_DWORD *)(a1 + 552) )
          {
            Point.x = -1;
            v26 = *(HWND *)(a1 + 224);
            Point.y = 0;
            SendMessageW(v26, 0x450u, 0LL, (LPARAM)&Point);
          }
        }
        if ( (_DWORD)lParam != *(_DWORD *)(a1 + 244) )
        {
          sub_18054A2F8(a1 + 360, 32770);
          v27 = SendMessageW(*(HWND *)(a1 + 224), 0x449u, 0LL, 0LL);
          SendMessageW(*(HWND *)(a1 + 224), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
          sub_18053A738(*(IUnknown **)(*(_QWORD *)(a1 + 400) + 8LL), 5u);
          SendMessageW(*(HWND *)(a1 + 224), 0x449u, v27, 0LL);
        }
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 304LL) & 0x400) == 0 || !*(_DWORD *)(a1 + 552) )
        {
          v28 = *(_DWORD *)(a1 + 352);
          if ( ((v28 & 0x20) != 0 || *(int *)(a1 + 252) >= 0)
            && (v28 & 0x80000) != 0
            && (v12 & 4) != 0
            && (*(int *)(a1 + 252) >= 0 || (unsigned int)sub_18054B344(a1 - 16, 0LL, 0x39u, 0LL, 0LL)) )
          {
            SendMessageW(*(HWND *)(a1 + 224), 0x450u, 0LL, (LPARAM)&lParam);
          }
        }
        if ( a3 )
          *(_QWORD *)(a1 + 244) = lParam;
      }
      if ( (*(_BYTE *)(a1 + 480) & 2) == 0 && v10 == 2 )
      {
        *(_DWORD *)(a1 + 244) = -1;
        *(_DWORD *)(a1 + 252) = -1;
      }
      return 0LL;
    }
    v17 = SendMessageW(*(HWND *)(a1 + 224), 0x451u, (WPARAM)a3, (LPARAM)&lParam);
    v18 = lParam;
    if ( v17 )
    {
      if ( (lParam & 0x200000000LL) == 0 && (_DWORD)lParam == *(_DWORD *)(a1 + 252) )
      {
        v15 = -32768;
        goto LABEL_20;
      }
    }
    else
    {
      if ( (_DWORD)lParam == -1 || (lParam & 0x200000000LL) != 0 )
        goto LABEL_20;
      *(_DWORD *)(a1 + 552) = 1;
    }
    v15 = v18;
LABEL_20:
    v19 = (unsigned int)sub_180546FD0(*(HWND *)(a1 + 224), v18);
    v20 = sub_180550A10(a1 + 360, v19);
    v12 = v20;
    if ( (*(_DWORD *)(a1 + 420) == (_DWORD)v19 || (v20 & 0x44) != 0)
      && (*(_BYTE *)(*(_QWORD *)(a1 + 400) + 304LL) & 2) == 0
      && (unsigned int)sub_18054B344(a1 - 16, 0LL, 0x30u, 0LL, 0LL) )
    {
      v21 = *(_DWORD *)(a1 + 552);
      if ( !v21 && (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 304LL) & 0x400) != 0 )
        v15 = -32764;
      if ( !*(_QWORD *)(a1 + 544) )
        goto LABEL_32;
      if ( v21 )
      {
        sub_18054FD88(a1 - 16);
        goto LABEL_32;
      }
      memset(v34, 0, 0x414uLL);
      LoadStringW(hInstance, 0x3067u, &v34[2], 260);
      v22 = *(__int64 **)(a1 + 544);
      v34[262] = 0;
      sub_180005070(v22, word_1806D6900, v34, 0x414u);
    }
    return 2147500037LL;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 400) + 304LL) & 2) == 0
    && (unsigned int)sub_18054B344(a1 - 16, 0LL, 0x30u, 0LL, 0LL) == 1 )
  {
    v29 = *(_QWORD *)(*(_QWORD *)(a1 + 400) + 272LL);
    if ( v29 )
    {
      *(_DWORD *)(v29 + 72) |= 2u;
      KillTimer(*(HWND *)(a1 + 376), 0x8009uLL);
      v30 = sub_1800AC040();
      v30[130] |= 1u;
      return 0LL;
    }
  }
  return 1LL;
}
