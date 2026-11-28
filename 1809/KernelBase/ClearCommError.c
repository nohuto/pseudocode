/*
 * XREFs of ClearCommError @ 0x1800FB800
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     CreateEventA @ 0x18004E120 (CreateEventA.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

BOOL __stdcall ClearCommError(HANDLE hFile, LPDWORD lpErrors, LPCOMSTAT lpStat)
{
  DWORD v6; // ebx
  HANDLE EventA; // r14
  int Status; // esi
  char v10; // r8
  unsigned int v11; // edx
  char v12; // cl
  unsigned int v13; // eax
  int v14; // edx
  unsigned int v15; // eax
  int v16; // edx
  unsigned int v17; // eax
  int v18; // edx
  unsigned int v19; // eax
  int v20; // edx
  unsigned int v21; // ecx
  DWORD v22; // eax
  char v23; // cl
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  __int64 OutputBuffer; // [rsp+60h] [rbp-20h] BYREF
  __int64 v26; // [rsp+68h] [rbp-18h]
  int v27; // [rsp+70h] [rbp-10h]

  OutputBuffer = 0LL;
  v26 = 0LL;
  v27 = 0;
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
    v11 = *(_DWORD *)lpStat | 1;
    v12 = BYTE4(OutputBuffer);
    if ( (OutputBuffer & 0x100000000LL) == 0 )
      v11 = *(_DWORD *)lpStat & 0xFFFFFFFE;
    *(_DWORD *)lpStat = v11;
    v13 = v11 & 0xFFFFFFFD;
    v14 = v11 | 2;
    if ( (v12 & 2) == 0 )
      v14 = v13;
    *(_DWORD *)lpStat = v14;
    v15 = v14 & 0xFFFFFFFB;
    v16 = v14 | 4;
    if ( (v10 & 4) == 0 )
      v16 = v15;
    *(_DWORD *)lpStat = v16;
    v17 = v16 & 0xFFFFFFF7;
    v18 = v16 | 8;
    if ( (v10 & 8) == 0 )
      v18 = v17;
    *(_DWORD *)lpStat = v18;
    v19 = v18 & 0xFFFFFFEF;
    v20 = v18 | 0x10;
    if ( (v10 & 0x10) == 0 )
      v20 = v19;
    *(_DWORD *)lpStat = v20;
    v21 = v20 & 0xFFFFFF9F | (32 * (v27 & 1 | (2 * (BYTE1(v27) & 1))));
    lpStat->cbInQue = v26;
    v22 = HIDWORD(v26);
    *(_DWORD *)lpStat = v21;
    lpStat->cbOutQue = v22;
  }
  if ( lpErrors )
  {
    v23 = OutputBuffer;
    *lpErrors = 0;
    if ( (v23 & 1) != 0 )
    {
      *lpErrors = 16;
      v6 = 16;
    }
    if ( (v23 & 2) != 0 )
    {
      v6 |= 8u;
      *lpErrors = v6;
    }
    if ( (v23 & 4) != 0 )
    {
      v6 |= 2u;
      *lpErrors = v6;
    }
    if ( (v23 & 8) != 0 )
    {
      v6 |= 1u;
      *lpErrors = v6;
    }
    if ( (v23 & 0x10) != 0 )
      *lpErrors = v6 | 4;
  }
  CloseHandle(EventA);
  return 1;
}
