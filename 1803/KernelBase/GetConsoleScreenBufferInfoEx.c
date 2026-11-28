/*
 * XREFs of GetConsoleScreenBufferInfoEx @ 0x1800088D0
 * Callers:
 *     GetConsoleScreenBufferInfo @ 0x180008870 (GetConsoleScreenBufferInfo.c)
 * Callees:
 *     ConsoleCallServer @ 0x180008B20 (ConsoleCallServer.c)
 */

BOOL __stdcall GetConsoleScreenBufferInfoEx(
        HANDLE hConsoleOutput,
        PCONSOLE_SCREEN_BUFFER_INFOEX lpConsoleScreenBufferInfoEx)
{
  NTSTATUS v3; // eax
  BOOL v4; // edi
  NTSTATUS v5; // esi
  SHORT v6; // dx
  __int16 v7; // ax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  WORD v10; // cx
  __int128 v11; // xmm0
  SHORT v12; // ax
  __int16 v13; // ax
  COORD v14; // eax
  __int128 v15; // xmm1
  int v16; // eax
  ULONG v18; // eax
  ULONG v19; // eax
  _BYTE v20[8]; // [rsp+28h] [rbp-19h] BYREF
  COORD v21; // [rsp+30h] [rbp-11h]
  COORD v22; // [rsp+34h] [rbp-Dh]
  SHORT v23; // [rsp+38h] [rbp-9h]
  SHORT v24; // [rsp+3Ah] [rbp-7h]
  WORD v25; // [rsp+3Ch] [rbp-5h]
  __int16 v26; // [rsp+3Eh] [rbp-3h]
  __int16 v27; // [rsp+40h] [rbp-1h]
  COORD v28; // [rsp+42h] [rbp+1h]
  WORD v29; // [rsp+46h] [rbp+5h]
  unsigned __int8 v30; // [rsp+48h] [rbp+7h]
  __int128 v31; // [rsp+4Ch] [rbp+Bh]
  __int128 v32; // [rsp+5Ch] [rbp+1Bh]
  __int128 v33; // [rsp+6Ch] [rbp+2Bh]
  __int128 v34; // [rsp+7Ch] [rbp+3Bh]

  if ( lpConsoleScreenBufferInfoEx->cbSize == 96 )
  {
    v3 = ConsoleCallServer(hConsoleOutput, v20, 33554439LL, 92LL);
    v4 = 0;
    v5 = v3;
    if ( v3 < 0 )
    {
      v18 = RtlNtStatusToDosError(v3);
      RtlSetLastWin32Error(v18);
    }
    else
    {
      v6 = v24;
      v7 = v26 - 1;
      v8 = v31;
      lpConsoleScreenBufferInfoEx->dwSize = v21;
      v9 = v32;
      lpConsoleScreenBufferInfoEx->dwCursorPosition = v22;
      v10 = v25;
      *(_OWORD *)lpConsoleScreenBufferInfoEx->ColorTable = v8;
      lpConsoleScreenBufferInfoEx->wAttributes = v10;
      v11 = v33;
      v12 = v23 + v7;
      lpConsoleScreenBufferInfoEx->srWindow.Left = v23;
      lpConsoleScreenBufferInfoEx->srWindow.Right = v12;
      v13 = v27 - 1;
      lpConsoleScreenBufferInfoEx->srWindow.Top = v6;
      lpConsoleScreenBufferInfoEx->srWindow.Bottom = v6 + v13;
      v14 = v28;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[4] = v9;
      lpConsoleScreenBufferInfoEx->dwMaximumWindowSize = v14;
      v15 = v34;
      lpConsoleScreenBufferInfoEx->wPopupAttributes = v29;
      v16 = v30;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[8] = v11;
      lpConsoleScreenBufferInfoEx->bFullscreenSupported = v16;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[12] = v15;
    }
    LOBYTE(v4) = v5 >= 0;
    return v4;
  }
  else
  {
    v19 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v19);
    return 0;
  }
}
