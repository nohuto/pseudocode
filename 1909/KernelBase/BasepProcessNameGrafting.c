/*
 * XREFs of BasepProcessNameGrafting @ 0x180075758
 * Callers:
 *     BasepCopyFileExW @ 0x1800468F0 (BasepCopyFileExW.c)
 * Callees:
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     DeviceIoControl @ 0x18002EC20 (DeviceIoControl.c)
 *     CreateEventA @ 0x180049640 (CreateEventA.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

NTSTATUS __fastcall BasepProcessNameGrafting(
        void *a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *FileInformation,
        __int64 a6,
        int a7)
{
  NTSTATUS result; // eax
  NTSTATUS v10; // edi
  int v11; // ecx
  _DWORD *v12; // rcx
  int v13; // eax
  DWORD BytesReturned[2]; // [rsp+40h] [rbp-91h] BYREF
  HANDLE hDevice; // [rsp+48h] [rbp-89h]
  __int64 v16; // [rsp+50h] [rbp-81h]
  struct _OVERLAPPED Overlapped; // [rsp+58h] [rbp-79h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-59h] BYREF
  _BYTE OutBuffer[8]; // [rsp+88h] [rbp-49h] BYREF
  int v20; // [rsp+90h] [rbp-41h]
  int v21; // [rsp+94h] [rbp-3Dh]
  int v22; // [rsp+98h] [rbp-39h]
  int v23; // [rsp+9Ch] [rbp-35h]

  *(_QWORD *)BytesReturned = a2;
  hDevice = a1;
  v16 = a6;
  result = NtQueryInformationFile(a1, &IoStatusBlock, FileInformation, 8u, FileAttributeTagInformation);
  v10 = result;
  if ( result >= 0 )
  {
    if ( (*FileInformation & 0x400) != 0 )
    {
      if ( (a7 & 0x200000) != 0
        || (v11 = FileInformation[1], (unsigned int)(v11 + 2147483613) <= 3)
        || v11 == -1610612707 )
      {
        *a3 = 1;
        *a4 = 1;
      }
      else if ( v11 == -1610612733 || v11 == -1610612724 && (a7 & 0x800) != 0 )
      {
        **(_DWORD **)BytesReturned = 1;
      }
      else if ( (a7 & 0x80000) != 0 && v11 == -2147483625 )
      {
        memset_0(&Overlapped, 0, sizeof(Overlapped));
        Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
        if ( Overlapped.hEvent )
        {
          if ( DeviceIoControl(hDevice, 0x900A8u, 0LL, 0, OutBuffer, 0x38u, BytesReturned, &Overlapped)
            && v20 == 1
            && v21 == 2
            && v22 == 1 )
          {
            v12 = (_DWORD *)v16;
            v13 = v23;
            *a3 = 1;
            *a4 = 1;
            *v12 = v13;
          }
          CloseHandle(Overlapped.hEvent);
        }
      }
      return v10;
    }
LABEL_3:
    *a3 = 1;
    return v10;
  }
  if ( result == -1073741811 || result == -1073741822 )
  {
    v10 = 0;
    goto LABEL_3;
  }
  return result;
}
