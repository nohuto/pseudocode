/*
 * XREFs of sub_1803AE1B0 @ 0x1803AE1B0
 * Callers:
 *     sub_1803AE300 @ 0x1803AE300 (sub_1803AE300.c)
 *     sub_1803AE434 @ 0x1803AE434 (sub_1803AE434.c)
 * Callees:
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     sub_1800F2594 @ 0x1800F2594 (sub_1800F2594.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1803AE950 @ 0x1803AE950 (sub_1803AE950.c)
 *     sub_1803AEF2C @ 0x1803AEF2C (sub_1803AEF2C.c)
 */

void __fastcall sub_1803AE1B0(__int64 a1, __int64 a2, int a3)
{
  _WORD *v4; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r11
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rcx
  _WORD *v11; // r11
  unsigned __int16 *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  int v16; // eax
  int v17[4]; // [rsp+30h] [rbp-1088h] BYREF
  _WORD lParam[2088]; // [rsp+40h] [rbp-1078h] BYREF

  v4 = *(_WORD **)(a1 + 1152);
  if ( v4 )
  {
    v6 = *(unsigned int *)(a1 + 1160);
    *(_QWORD *)v17 = 0LL;
    if ( (int)sub_1800F2594(v4, v6, v17) >= 0 )
    {
      v8 = v17[0];
      v9 = *(_QWORD *)(v7 + 16);
      v10 = *(_QWORD *)v17 + *(int *)(v7 + 8);
      *(_QWORD *)v17 = 0LL;
      v11 = (_WORD *)(v9 + 2 * v10);
      if ( a3 )
      {
        v12 = (unsigned __int16 *)(v9 + 2 * v10);
        if ( *v11 )
        {
          v13 = (unsigned __int16)*v11;
          do
          {
            if ( (unsigned int)sub_1803AE950(v13, (unsigned __int16)v13) )
              break;
            v14 = *++v12;
            v13 = (unsigned __int16)v14;
          }
          while ( (_WORD)v14 );
          while ( (_WORD)v14 && (unsigned int)sub_1803AE950((unsigned __int16)v14, v14) )
            v14 = *++v12;
        }
        v15 = v12 - v11;
      }
      else
      {
        v16 = sub_1800F2594((_WORD *)(v9 + 2 * v10), 0x824uLL, v17);
        v15 = *(_QWORD *)v17;
        if ( v16 < 0 )
          v15 = 0LL;
      }
      if ( (int)sub_180062464(lParam, 2084LL, (__int64)v11, v15) >= 0 )
      {
        sub_1803AEF2C(a1, v8, v15 + v8, *(_QWORD *)(a1 + 1152), (LPARAM)lParam);
        *(_DWORD *)(a1 + 1252) |= 8u;
      }
    }
  }
}
