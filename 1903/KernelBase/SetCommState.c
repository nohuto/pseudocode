/*
 * XREFs of SetCommState @ 0x1800FA940
 * Callers:
 *     SetCommConfig @ 0x1800FA740 (SetCommConfig.c)
 *     SetCommState @ 0x1800FA940 (SetCommState.c)
 * Callees:
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180049600 (CreateEventA.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     EscapeCommFunction @ 0x1800F9770 (EscapeCommFunction.c)
 *     GetCommState @ 0x1800FA070 (GetCommState.c)
 *     SetCommState @ 0x1800FA940 (SetCommState.c)
 */

BOOL __stdcall SetCommState(HANDLE hFile, LPDCB lpDCB)
{
  HANDLE EventA; // rax
  void *v5; // rbx
  NTSTATUS Status; // esi
  NTSTATUS v7; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // ecx
  DWORD v16; // edx
  int v17; // eax
  DWORD v18; // edx
  _BYTE v19[4]; // [rsp+50h] [rbp-29h] BYREF
  char EofChar; // [rsp+54h] [rbp-25h] BYREF
  char ErrorChar; // [rsp+55h] [rbp-24h]
  char v22; // [rsp+56h] [rbp-23h]
  char EvtChar; // [rsp+57h] [rbp-22h]
  char XonChar; // [rsp+58h] [rbp-21h]
  char XoffChar; // [rsp+59h] [rbp-20h]
  DWORD InputBuffer; // [rsp+5Ch] [rbp-1Dh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-19h] BYREF
  __int64 v28; // [rsp+70h] [rbp-9h] BYREF
  __int64 v29; // [rsp+78h] [rbp-1h]
  _DCB DCB; // [rsp+80h] [rbp+7h] BYREF

  v28 = 0LL;
  v29 = 0LL;
  if ( !GetCommState(hFile, &DCB) )
    return 0;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  v5 = EventA;
  if ( !EventA )
    return 0;
  InputBuffer = lpDCB->BaudRate;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0004u, &InputBuffer, 4u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    CloseHandle(v5);
LABEL_8:
    v7 = Status;
LABEL_9:
    BaseSetLastNTError(v7);
    return 0;
  }
  v9 = *((_DWORD *)lpDCB + 2);
  v19[0] = lpDCB->StopBits;
  v19[1] = lpDCB->Parity;
  v19[2] = lpDCB->ByteSize;
  InputBuffer = lpDCB->BaudRate;
  XonChar = lpDCB->XonChar;
  XoffChar = lpDCB->XoffChar;
  ErrorChar = lpDCB->ErrorChar;
  v22 = ErrorChar;
  EofChar = lpDCB->EofChar;
  EvtChar = lpDCB->EvtChar;
  v10 = HIDWORD(v28) & 0xFFFFFF3F;
  HIDWORD(v28) &= 0xFFFFFF3F;
  v11 = (v9 >> 12) & 3;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
        {
LABEL_22:
          SetCommState(hFile, &DCB);
          CloseHandle(v5);
          v7 = -1073741811;
          goto LABEL_9;
        }
        v10 |= 0xC0u;
      }
      else
      {
        v10 |= 0x80u;
      }
    }
    else
    {
      v10 |= 0x40u;
    }
    HIDWORD(v28) = v10;
  }
  v14 = v28 & 0xFFFFFFFC;
  LODWORD(v28) = v28 & 0xFFFFFFFC;
  if ( ((v9 >> 4) & 3) != 0 )
  {
    if ( ((v9 >> 4) & 3) == 1 )
    {
      v14 |= 1u;
    }
    else
    {
      if ( ((v9 >> 4) & 3) != 2 )
        goto LABEL_22;
      v14 |= 2u;
    }
    LODWORD(v28) = v14;
  }
  if ( (v9 & 0x40) != 0 )
  {
    v14 |= 0x40u;
    LODWORD(v28) = v14;
  }
  if ( (v9 & 4) != 0 )
  {
    v14 |= 8u;
    LODWORD(v28) = v14;
  }
  if ( (v9 & 8) != 0 )
  {
    v14 |= 0x10u;
    LODWORD(v28) = v14;
  }
  if ( (v9 & 0x100) != 0 )
  {
    v10 |= 1u;
    HIDWORD(v28) = v10;
  }
  if ( (v9 & 0x200) != 0 )
  {
    v10 |= 2u;
    HIDWORD(v28) = v10;
  }
  if ( (v9 & 0x800) != 0 )
  {
    v10 |= 8u;
    HIDWORD(v28) = v10;
  }
  if ( (v9 & 0x400) != 0 )
  {
    v10 |= 4u;
    HIDWORD(v28) = v10;
  }
  if ( (v9 & 0x80u) != 0 )
    HIDWORD(v28) = v10 | 0x80000000;
  if ( (v9 & 0x4000) != 0 )
    LODWORD(v28) = v14 | 0x80000000;
  v15 = v9 & 0x3000;
  if ( v15 == 4096 )
  {
    v16 = 3;
  }
  else
  {
    if ( v15 )
      goto LABEL_49;
    v16 = 4;
  }
  EscapeCommFunction(hFile, v16);
LABEL_49:
  v17 = *((_DWORD *)lpDCB + 2) & 0x30;
  if ( v17 == 16 )
  {
    v18 = 5;
LABEL_53:
    EscapeCommFunction(hFile, v18);
    goto LABEL_54;
  }
  if ( !v17 )
  {
    v18 = 6;
    goto LABEL_53;
  }
LABEL_54:
  LODWORD(v29) = lpDCB->XonLim;
  HIDWORD(v29) = lpDCB->XoffLim;
  Status = NtDeviceIoControlFile(hFile, v5, 0LL, 0LL, &IoStatusBlock, 0x1B000Cu, v19, 3u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
    goto LABEL_58;
  Status = NtDeviceIoControlFile(hFile, v5, 0LL, 0LL, &IoStatusBlock, 0x1B005Cu, &EofChar, 6u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
LABEL_58:
    CloseHandle(v5);
LABEL_59:
    SetCommState(hFile, &DCB);
    goto LABEL_8;
  }
  Status = NtDeviceIoControlFile(hFile, v5, 0LL, 0LL, &IoStatusBlock, 0x1B0064u, &v28, 0x10u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  CloseHandle(v5);
  if ( (Status & 0xC0000000) == 0xC0000000 )
    goto LABEL_59;
  return 1;
}
