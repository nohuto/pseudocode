/*
 * XREFs of ?SendWinkeyPlusU@@YAXXZ @ 0x180224070
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180224354 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 */

void SendWinkeyPlusU(void)
{
  int v0; // ebx
  char v1; // di
  char v2; // bl
  char v3; // di
  char v4; // bl
  char v5; // di
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  tagINPUT pInputs[16]; // [rsp+28h] [rbp-E0h] BYREF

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
  pInputs[0].type = 0;
  v5 = v4 | 0x20;
  if ( (GetKeyState(161) & 0x8000) == 0 )
    v5 = v4;
  memset_0(&pInputs[0].mi, 0, 0x278uLL);
  v6 = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    pInputs[0].type = 1;
    pInputs[0].ki.wVk = 162;
    pInputs[0].mi.dy = 2;
  }
  if ( (v5 & 2) != 0 )
  {
    v7 = 5 * v6;
    v6 = (unsigned int)(v6 + 1);
    pInputs[v7 / 5].type = 1;
    *((_WORD *)&pInputs[0].mi.dx + 4 * v7) = 163;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v7) = 3;
  }
  if ( (v5 & 4) != 0 )
  {
    v8 = 5 * v6;
    pInputs[v8 / 5].type = 1;
    v6 = (unsigned int)(v6 + 1);
    *((_WORD *)&pInputs[0].mi.dx + 4 * v8) = 164;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v8) = 2;
  }
  if ( (v5 & 8) != 0 )
  {
    v9 = 5 * v6;
    pInputs[v9 / 5].type = 1;
    v6 = (unsigned int)(v6 + 1);
    *((_WORD *)&pInputs[0].mi.dx + 4 * v9) = 165;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v9) = 3;
  }
  if ( (v5 & 0x10) != 0 )
  {
    v10 = 5 * v6;
    pInputs[v10 / 5].type = 1;
    v6 = (unsigned int)(v6 + 1);
    *((_WORD *)&pInputs[0].mi.dx + 4 * v10) = 160;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v10) = 2;
  }
  if ( (v5 & 0x20) != 0 )
  {
    v11 = 5 * v6;
    pInputs[v11 / 5].type = 1;
    v6 = (unsigned int)(v6 + 1);
    *((_WORD *)&pInputs[0].mi.dx + 4 * v11) = 161;
    *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v11) = 2;
  }
  v12 = 5 * v6;
  pInputs[v12 / 5].type = 1;
  v13 = (unsigned int)(v6 + 1);
  *((_WORD *)&pInputs[0].mi.dx + 4 * v12) = 91;
  *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v12) = 0;
  v14 = 5 * v13;
  v15 = (unsigned int)(v13 + 1);
  *((_WORD *)&pInputs[0].mi.dx + 4 * v14) = 85;
  pInputs[v14 / 5].type = 1;
  *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v14) = 0;
  v16 = 5 * v15;
  LODWORD(v15) = v15 + 1;
  *((_WORD *)&pInputs[0].mi.dx + 4 * v16) = 85;
  pInputs[v16 / 5].type = 1;
  *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v16) = 2;
  v17 = 5LL * (unsigned int)v15;
  pInputs[v17 / 5].type = 1;
  *((_WORD *)&pInputs[0].mi.dx + 4 * v17) = 91;
  *((_DWORD *)&pInputs[0].hi.wParamL + 2 * v17) = 2;
  SendInput(v15 + 1, pInputs, 40);
}
