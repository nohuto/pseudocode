/*
 * XREFs of sub_1804BB9D8 @ 0x1804BB9D8
 * Callers:
 *     sub_1800C5F70 @ 0x1800C5F70 (sub_1800C5F70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804B92CC @ 0x1804B92CC (sub_1804B92CC.c)
 *     sub_1804B9F88 @ 0x1804B9F88 (sub_1804B9F88.c)
 *     sub_1804BAF30 @ 0x1804BAF30 (sub_1804BAF30.c)
 *     sub_1804BB954 @ 0x1804BB954 (sub_1804BB954.c)
 */

__int64 __fastcall sub_1804BB9D8(HDDEDATA hData, HCONV a2)
{
  __int64 v4; // rdi
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rbp
  signed int Data; // eax
  DWORD v8; // esi
  BYTE *v9; // rax
  BYTE *v10; // rbx
  signed int v11; // eax
  int cchWideChar; // esi
  WCHAR *lpWideCharStr; // rax
  WCHAR *v14; // r14
  BOOL v15; // eax
  __int64 v16; // rdx
  char *v17; // rax
  char *v18; // rsi
  char *v19; // r14
  __int64 i; // rax
  _DWORD *v21; // rsi

  v4 = 0x8000LL;
  v5 = (unsigned __int16 *)sub_1804B9F88((__int64)a2);
  v6 = v5;
  if ( v5 )
  {
    if ( (*(_BYTE *)v5 & 4) != 0 && uIDEvent )
    {
      KillTimer(0LL, uIDEvent);
      uIDEvent = 0LL;
    }
    Data = DdeGetData(hData, 0LL, 0, 0);
    v8 = Data;
    if ( !Data )
      goto LABEL_7;
    v9 = (BYTE *)LocalAlloc(0x40u, Data);
    v10 = v9;
    if ( !v9 )
      goto LABEL_7;
    v11 = DdeGetData(hData, v9, v8, 0);
    cchWideChar = v11;
    if ( v11 )
    {
      if ( v11 > 2 && (*v10 == 32 || *v10 == 91) && v10[1] )
      {
        lpWideCharStr = (WCHAR *)LocalAlloc(0x40u, 2LL * v11);
        v14 = lpWideCharStr;
        if ( !lpWideCharStr )
          goto LABEL_11;
        MultiByteToWideChar(0, 0, (LPCCH)v10, -1, lpWideCharStr, cchWideChar);
        LocalFree(v10);
        v10 = (BYTE *)v14;
      }
      if ( *(_WORD *)v10 )
      {
        v15 = sub_1804BB954(a2);
        v17 = sub_1804BAF30(v10, v16, v15);
        v18 = v17;
        if ( v17 )
        {
          v19 = v17;
          for ( i = *(unsigned int *)v17; (_DWORD)i != -1; i = *(unsigned int *)v18 )
          {
            v21 = v18 + 4;
            if ( (unsigned int)i < 0xE )
              v4 &= -(__int64)(((unsigned int (__fastcall *)(BYTE *, _DWORD *, unsigned __int16 *))*(&off_1805AB768 + 2 * i))(
                                 v10,
                                 v21,
                                 v6) != 0);
            v18 = (char *)&v21[*v21 + 1];
          }
          GlobalFree(v19);
          LocalFree(v10);
          if ( (*(_BYTE *)v6 & 4) != 0 && !uIDEvent )
            uIDEvent = SetTimer(0LL, 0xAuLL, 0x3E8u, sub_1804BBF50);
          goto LABEL_31;
        }
        LocalFree(v10);
        if ( (*(_BYTE *)v6 & 4) != 0 && !uIDEvent )
          uIDEvent = SetTimer(0LL, 0xAuLL, 0x3E8u, sub_1804BBF50);
LABEL_7:
        v4 = 0LL;
LABEL_31:
        sub_1804B92CC(v6);
        return v4;
      }
    }
    else
    {
      DdeGetLastError(idInst);
    }
LABEL_11:
    LocalFree(v10);
    goto LABEL_7;
  }
  return 0LL;
}
