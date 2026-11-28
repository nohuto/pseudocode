/*
 * XREFs of ClearCommError @ 0x1800E4BB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     CreateEventA @ 0x18004B5A0 (CreateEventA.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

BOOL __stdcall ClearCommError(HANDLE hFile, LPDWORD lpErrors, LPCOMSTAT lpStat)
{
  DWORD v6; // ebx
  HANDLE EventA; // r15
  int Status; // esi
  char v10; // cl
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // ecx
  DWORD v18; // eax
  char v19; // cl
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  __int64 OutputBuffer; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h]
  int v23; // [rsp+70h] [rbp-10h]

  OutputBuffer = 0LL;
  v22 = 0LL;
  v23 = 0;
  v6 = 0;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B006Cu, 0LL, 0, &OutputBuffer, 0x14u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    CloseHandle(EventA);
    BaseSetLastNTError(Status);
    return 0;
  }
  if ( lpStat )
  {
    v10 = BYTE4(OutputBuffer);
    v11 = *(_DWORD *)lpStat;
    if ( (OutputBuffer & 0x100000000LL) != 0 )
      v12 = v11 | 1;
    else
      v12 = v11 & 0xFFFFFFFE;
    *(_DWORD *)lpStat = v12;
    if ( (v10 & 2) != 0 )
      v13 = v12 | 2;
    else
      v13 = v12 & 0xFFFFFFFD;
    *(_DWORD *)lpStat = v13;
    if ( (v10 & 4) != 0 )
      v14 = v13 | 4;
    else
      v14 = v13 & 0xFFFFFFFB;
    *(_DWORD *)lpStat = v14;
    if ( (v10 & 8) != 0 )
      v15 = v14 | 8;
    else
      v15 = v14 & 0xFFFFFFF7;
    *(_DWORD *)lpStat = v15;
    if ( (v10 & 0x10) != 0 )
      v16 = v15 | 0x10;
    else
      v16 = v15 & 0xFFFFFFEF;
    *(_DWORD *)lpStat = v16;
    v17 = v16 & 0xFFFFFF9F | (32 * (v23 & 1 | (2 * (BYTE1(v23) & 1))));
    lpStat->cbInQue = v22;
    v18 = HIDWORD(v22);
    *(_DWORD *)lpStat = v17;
    lpStat->cbOutQue = v18;
  }
  if ( lpErrors )
  {
    v19 = OutputBuffer;
    *lpErrors = 0;
    if ( (v19 & 1) != 0 )
    {
      *lpErrors = 16;
      v6 = 16;
    }
    if ( (v19 & 2) != 0 )
    {
      v6 |= 8u;
      *lpErrors = v6;
    }
    if ( (v19 & 4) != 0 )
    {
      v6 |= 2u;
      *lpErrors = v6;
    }
    if ( (v19 & 8) != 0 )
    {
      v6 |= 1u;
      *lpErrors = v6;
    }
    if ( (v19 & 0x10) != 0 )
      *lpErrors = v6 | 4;
  }
  CloseHandle(EventA);
  return 1;
}
