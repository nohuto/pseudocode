/*
 * XREFs of BasepCsvCheckCopyChunkFile @ 0x1800BB564
 * Callers:
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     DeviceIoControl @ 0x18002A4E0 (DeviceIoControl.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     WaitForSingleObjectEx @ 0x180040EA0 (WaitForSingleObjectEx.c)
 *     CreateEventA @ 0x18004E120 (CreateEventA.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     GetOverlappedResultEx @ 0x1800FEFD0 (GetOverlappedResultEx.c)
 */

__int64 __fastcall BasepCsvCheckCopyChunkFile(HANDLE FileHandle, HANDLE a2, LPVOID lpOutBuffer)
{
  HANDLE EventA; // rax
  unsigned int OverlappedResult; // ebx
  struct _OVERLAPPED ApcContext; // [rsp+50h] [rbp-69h] BYREF
  DWORD BytesReturned; // [rsp+70h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK v11; // [rsp+78h] [rbp-41h] BYREF
  __int64 OutputBuffer; // [rsp+88h] [rbp-31h] BYREF
  int v13; // [rsp+90h] [rbp-29h]
  __int64 v14; // [rsp+98h] [rbp-21h] BYREF
  int v15; // [rsp+A0h] [rbp-19h]
  _DWORD InputBuffer[4]; // [rsp+A8h] [rbp-11h] BYREF
  _BYTE FileInformation[32]; // [rsp+B8h] [rbp-1h] BYREF
  int v18; // [rsp+D8h] [rbp+1Fh]

  OutputBuffer = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  memset_0(&ApcContext, 0, sizeof(ApcContext));
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  ApcContext.hEvent = EventA;
  if ( !EventA )
    return 0;
  InputBuffer[0] = 4;
  if ( NtFsControlFile(
         FileHandle,
         EventA,
         0LL,
         &ApcContext,
         (PIO_STATUS_BLOCK)&ApcContext,
         0x902D4u,
         InputBuffer,
         0x10u,
         &OutputBuffer,
         0xCu) == 259
    && (WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0), SLODWORD(ApcContext.Internal) < 0)
    || (_DWORD)OutputBuffer == HIDWORD(OutputBuffer)
    || NtFsControlFile(
         a2,
         ApcContext.hEvent,
         0LL,
         &ApcContext,
         (PIO_STATUS_BLOCK)&ApcContext,
         0x902D4u,
         InputBuffer,
         0x10u,
         &v14,
         0xCu) == 259
    && (WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0), SLODWORD(ApcContext.Internal) < 0)
    || (_DWORD)v14 == HIDWORD(v14)
    || (_DWORD)OutputBuffer != (_DWORD)v14
    || !(_BYTE)v13 && !(_BYTE)v15 )
  {
LABEL_22:
    OverlappedResult = 0;
    goto LABEL_23;
  }
  OverlappedResult = DeviceIoControl(FileHandle, 0x140414u, 0LL, 0, lpOutBuffer, 0x20u, &BytesReturned, &ApcContext);
  if ( OverlappedResult
    || GetLastError() == 997
    && (OverlappedResult = GetOverlappedResultEx(HANDLE_FLAG_INHERIT, &ApcContext, &BytesReturned, 0xFFFFFFFF, 0)) != 0 )
  {
    v18 = 0;
    if ( NtQueryInformationFile(a2, &v11, FileInformation, 0x28u, FileBasicInformation) >= 0 && (v18 & 0x4000) == 0 )
    {
      InputBuffer[0] = 2;
      if ( NtFsControlFile(
             FileHandle,
             ApcContext.hEvent,
             0LL,
             &ApcContext,
             (PIO_STATUS_BLOCK)&ApcContext,
             0x902D4u,
             InputBuffer,
             0x10u,
             0LL,
             0) != 259
        || (WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0), SLODWORD(ApcContext.Internal) >= 0) )
      {
        InputBuffer[0] = 2;
        if ( NtFsControlFile(
               a2,
               ApcContext.hEvent,
               0LL,
               &ApcContext,
               (PIO_STATUS_BLOCK)&ApcContext,
               0x902D4u,
               InputBuffer,
               0x10u,
               0LL,
               0) != 259
          || (WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0), SLODWORD(ApcContext.Internal) >= 0) )
        {
          OverlappedResult = 1;
          goto LABEL_23;
        }
      }
    }
    goto LABEL_22;
  }
LABEL_23:
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  return OverlappedResult;
}
