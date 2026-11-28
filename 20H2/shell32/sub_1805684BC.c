/*
 * XREFs of sub_1805684BC @ 0x1805684BC
 * Callers:
 *     sub_180567680 @ 0x180567680 (sub_180567680.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     sub_1804AC864 @ 0x1804AC864 (sub_1804AC864.c)
 *     SHELL32_901 @ 0x1804AEB60 (SHELL32_901.c)
 *     sub_180567980 @ 0x180567980 (sub_180567980.c)
 *     sub_180567D10 @ 0x180567D10 (sub_180567D10.c)
 *     sub_180569304 @ 0x180569304 (sub_180569304.c)
 *     sub_18058888C @ 0x18058888C (sub_18058888C.c)
 */

char __fastcall sub_1805684BC(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  int v4; // ebx
  signed int v5; // eax
  int v6; // ecx
  int v7; // r9d
  int v8; // edi
  int i; // r12d
  BOOL v10; // ecx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // r9d
  int j; // ebx
  HWND WindowW; // rax
  int v17; // [rsp+20h] [rbp-E0h] BYREF
  int v18; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE lpMem[20]; // [rsp+2Ch] [rbp-D4h]
  _WORD v20[264]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v21[264]; // [rsp+250h] [rbp+150h] BYREF

  v2 = a1;
  LOBYTE(a1) = 1;
  sub_18058888C(a1);
  sub_180055790(v20, 260LL, a2);
  v4 = 0;
  v5 = SHELL32_901(8, (LPARAM)&v17);
  v6 = v17;
  if ( v5 < 0 )
    v6 = 1;
  *(_DWORD *)&lpMem[16] = 0;
  v17 = v6;
  v18 = v6;
  *(_OWORD *)lpMem = 0LL;
  *(_QWORD *)&lpMem[12] = sub_180112360(saturated_mul(v6, 0x214uLL));
  if ( *(_QWORD *)&lpMem[12] )
  {
    v8 = sub_180567D10(v2, (__int64)v20, (_WORD *)(v2 + 72), v7);
    for ( i = 1; v8 >= 0; ++i )
    {
      if ( v4 >= v17 )
        break;
      v10 = sub_180567980(v4, v2 + 72, *(_QWORD *)&lpMem[12] + 532LL * v4);
      v11 = v4 + 1;
      if ( !v10 )
        v11 = v4;
      v4 = v11;
      if ( v11 < v17 )
      {
        if ( i == v17 + 10 )
        {
          v8 = sub_180055790((_WORD *)(v2 + 72), 260LL, (__int64)v20);
          if ( v8 >= 0 )
          {
            while ( v4 < v17 )
              sub_180567980(v12, (__int64)v20, *(_QWORD *)&lpMem[12] + 532LL * v4++);
          }
        }
        else
        {
          if ( v10 )
            sub_180055790(v20, 260LL, v2 + 72);
          v8 = sub_180055790(v21, 260LL, v2 + 72);
          if ( v8 >= 0 )
            v8 = sub_180567D10(v2, (__int64)v21, (_WORD *)(v2 + 72), v13);
        }
      }
    }
    SHELL32_901(6, (LPARAM)&v18);
    if ( *(_QWORD *)(v2 + 600) )
    {
      for ( j = v18 - 1; j >= *(int *)lpMem; --j )
        sub_180569304(*(_QWORD *)(v2 + 600), *(_QWORD *)&lpMem[12] + 532LL * j);
    }
    sub_1800687A0(*(LPVOID *)&lpMem[12]);
    if ( lpMem[5] )
    {
      WindowW = FindWindowW(
                  L"WorkerW",
                  L"Microsoft-Windows-CDesktopAppSpaceElement-4BF42B71-EA88-489E-917F-495A116C3596");
      if ( WindowW )
        SendMessageW(WindowW, 0x1Au, 0x14uLL, 0LL);
    }
  }
  sub_1804AC864();
  return 1;
}
