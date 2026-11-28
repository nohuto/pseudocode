/*
 * XREFs of ?SendWinkeyPlusU@@YAXXZ @ 0x1801E79FC
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801E46AC (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

void SendWinkeyPlusU(void)
{
  int v0; // ebx
  char v1; // di
  char v2; // bl
  char v3; // di
  char v4; // bl
  char v5; // di
  unsigned int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  tagINPUT pInputs; // [rsp+28h] [rbp-E0h] BYREF
  _WORD v20[300]; // [rsp+50h] [rbp-B8h]

  v0 = (unsigned __int16)GetKeyState(162) >> 15;
  v1 = v0 | 2;
  if ( (GetKeyState(163) & 0x8000) == 0 )
    v1 = v0;
  v2 = v1 | 4;
  if ( (GetKeyState(164) & 0x8000) == 0 )
    v2 = v1;
  v3 = v2 | 8;
  if ( (GetKeyState(165) & 0x8000) == 0 )
    v3 = v2;
  v4 = v3 | 0x10;
  if ( (GetKeyState(160) & 0x8000) == 0 )
    v4 = v3;
  pInputs.type = 0;
  v5 = v4 | 0x20;
  if ( (GetKeyState(161) & 0x8000) == 0 )
    v5 = v4;
  memset_0(&pInputs.mi, 0, 0x278uLL);
  v6 = 0;
  if ( (v5 & 1) != 0 )
  {
    pInputs.type = 1;
    v6 = 1;
    pInputs.ki.wVk = 162;
    pInputs.mi.dy = 2;
    pInputs.ki.dwExtraInfo = 4096LL;
  }
  if ( (v5 & 2) != 0 )
  {
    v7 = v6++;
    v8 = 5 * v7;
    *(&pInputs.type + 2 * v8) = 1;
    *((_WORD *)&pInputs.mi.dx + 4 * v8) = 163;
    *((_DWORD *)&pInputs.hi.wParamL + 2 * v8) = 3;
    *((_QWORD *)&pInputs.hi + v8 + 2) = 4096LL;
  }
  if ( (v5 & 4) != 0 )
  {
    v9 = v6++;
    v10 = 5 * v9;
    *((_WORD *)&pInputs.mi.dx + 4 * v10) = 164;
    *(&pInputs.type + 2 * v10) = 1;
    *((_DWORD *)&pInputs.hi.wParamL + 2 * v10) = 2;
    *((_QWORD *)&pInputs.hi + v10 + 2) = 4096LL;
  }
  if ( (v5 & 8) != 0 )
  {
    v11 = v6++;
    v12 = 5 * v11;
    *((_WORD *)&pInputs.mi.dx + 4 * v12) = 165;
    *(&pInputs.type + 2 * v12) = 1;
    *((_DWORD *)&pInputs.hi.wParamL + 2 * v12) = 3;
    *((_QWORD *)&pInputs.hi + v12 + 2) = 4096LL;
  }
  if ( (v5 & 0x10) != 0 )
  {
    v13 = v6++;
    v14 = 5 * v13;
    *((_WORD *)&pInputs.mi.dx + 4 * v14) = 160;
    *(&pInputs.type + 2 * v14) = 1;
    *((_DWORD *)&pInputs.hi.wParamL + 2 * v14) = 2;
    *((_QWORD *)&pInputs.hi + v14 + 2) = 4096LL;
  }
  if ( (v5 & 0x20) != 0 )
  {
    v15 = v6++;
    v16 = 5 * v15;
    *((_WORD *)&pInputs.mi.dx + 4 * v16) = 161;
    *(&pInputs.type + 2 * v16) = 1;
    *((_DWORD *)&pInputs.hi.wParamL + 2 * v16) = 2;
    *((_QWORD *)&pInputs.hi + v16 + 2) = 4096LL;
  }
  v17 = 5LL * v6;
  *(&pInputs.type + 2 * v17) = 1;
  *((_WORD *)&pInputs.mi.dx + 4 * v17) = 91;
  *((_DWORD *)&pInputs.hi.wParamL + 2 * v17) = 0;
  *((_QWORD *)&pInputs.hi + v17 + 2) = 4096LL;
  v20[4 * v17 + 4] = 85;
  *(_DWORD *)&v20[4 * v17] = 1;
  *(_DWORD *)&v20[4 * v17 + 6] = 0;
  *(_QWORD *)&v20[4 * v17 + 12] = 4096LL;
  v20[4 * v17 + 24] = 85;
  *(_DWORD *)&v20[4 * v17 + 20] = 1;
  *(_DWORD *)&v20[4 * v17 + 26] = 2;
  *(_QWORD *)&v20[4 * v17 + 32] = 4096LL;
  v18 = 5LL * (int)v6;
  *(_DWORD *)&v20[4 * v18 + 40] = 1;
  v20[4 * v18 + 44] = 91;
  *(_DWORD *)&v20[4 * v18 + 46] = 2;
  *(_QWORD *)&v20[4 * v18 + 52] = 4096LL;
  SendInput(v6 + 4, &pInputs, 40);
}
