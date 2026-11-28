/*
 * XREFs of BasepGetVolumeNameFromReparsePoint @ 0x18002995C
 * Callers:
 *     GetVolumePathNameInternalW @ 0x180028DAC (GetVolumePathNameInternalW.c)
 *     BasepGetVolumeNameForVolumeMountPoint @ 0x180029358 (BasepGetVolumeNameForVolumeMountPoint.c)
 *     GetDriveTypeW @ 0x180029550 (GetDriveTypeW.c)
 * Callees:
 *     CreateFileW @ 0x180029CC0 (CreateFileW.c)
 *     CreateFileInternal @ 0x180029D40 (CreateFileInternal.c)
 *     CloseHandle @ 0x18002A350 (CloseHandle.c)
 *     DeviceIoControl @ 0x18002AFE0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     GetFinalPathNameByHandleW @ 0x1800437F0 (GetFinalPathNameByHandleW.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 */

__int64 __fastcall BasepGetVolumeNameFromReparsePoint(
        LPCWSTR lpFileName,
        LPWSTR lpszFilePath,
        DWORD cchFilePath,
        _DWORD *a4)
{
  __int64 v4; // rbp
  unsigned int v8; // edi
  void *FileInternal; // r15
  unsigned __int16 *lpOutBuffer; // r14
  size_t v12; // r8
  WCHAR v13; // dx
  ULONG v14; // ecx
  HANDLE FileW; // rax
  DWORD FinalPathNameByHandleW; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-98h] BYREF
  __int64 v18[2]; // [rsp+48h] [rbp-90h] BYREF
  __m128i si128; // [rsp+58h] [rbp-80h]
  _BYTE OutBuffer[32]; // [rsp+68h] [rbp-70h] BYREF

  v4 = cchFilePath;
  v8 = 1;
  if ( lpszFilePath && cchFilePath )
    *lpszFilePath = 0;
  v18[0] = 0x8000000020LL;
  v18[1] = 35651584LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
  FileInternal = (void *)CreateFileInternal(lpFileName, (__int64)v18, 0);
  if ( FileInternal != (void *)-1LL )
  {
    if ( a4 )
      *a4 = 1;
    if ( !DeviceIoControl(FileInternal, 0x900A8u, 0LL, 0, OutBuffer, 0x1Cu, &BytesReturned, 0LL)
      && NtCurrentTeb()->LastErrorValue != 234 )
    {
      goto LABEL_9;
    }
    RtlSetLastWin32Error(0);
    lpOutBuffer = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
    if ( !lpOutBuffer )
    {
      RtlSetLastWin32Error(8u);
LABEL_9:
      v8 = 0;
      goto LABEL_10;
    }
    if ( !DeviceIoControl(FileInternal, 0x900A8u, 0LL, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0LL) )
      goto LABEL_27;
    if ( *(_DWORD *)lpOutBuffer == -1610612733 )
    {
      v12 = lpOutBuffer[5];
      if ( 2 * v4 < v12 + 2
        || !(_WORD)v12
        || (memcpy_0(lpszFilePath, (char *)lpOutBuffer + lpOutBuffer[4] + 16, v12), (unsigned int)v4 < 2) )
      {
        v14 = 206;
        goto LABEL_26;
      }
      v13 = lpszFilePath[1];
      lpszFilePath[1] = 92;
      lpszFilePath[(unsigned __int64)lpOutBuffer[5] >> 1] = 0;
      if ( (lpOutBuffer[5] == 96 || lpOutBuffer[5] == 98 && lpszFilePath[48] == 92)
        && *lpszFilePath == 92
        && (lpszFilePath[1] == 63 || lpszFilePath[1] == 92)
        && lpszFilePath[2] == 63
        && lpszFilePath[3] == 92
        && lpszFilePath[4] == 86
        && lpszFilePath[5] == 111
        && lpszFilePath[6] == 108
        && lpszFilePath[7] == 117
        && lpszFilePath[8] == 109
        && lpszFilePath[9] == 101
        && lpszFilePath[10] == 123
        && lpszFilePath[19] == 45
        && lpszFilePath[24] == 45
        && lpszFilePath[29] == 45
        && lpszFilePath[34] == 45
        && lpszFilePath[47] == 125
        && lpOutBuffer[5] == 98
        && lpszFilePath[1] == 92 )
      {
        goto LABEL_28;
      }
      lpszFilePath[1] = v13;
LABEL_25:
      v14 = 87;
LABEL_26:
      RtlSetLastWin32Error(v14);
LABEL_27:
      v8 = 0;
LABEL_28:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
LABEL_10:
      if ( FileInternal != (void *)-1LL )
        CloseHandle(FileInternal);
      return v8;
    }
    if ( *(_DWORD *)lpOutBuffer != -1610612724 && *(_DWORD *)lpOutBuffer != -1610612711 )
    {
      BaseSetLastNTError(3221225523LL);
      goto LABEL_27;
    }
    CloseHandle(FileInternal);
    FileW = CreateFileW(lpFileName, 0, 3u, 0LL, 3u, 0x2000080u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    FileInternal = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      if ( a4 )
        *a4 = 0;
      goto LABEL_27;
    }
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(FileW, lpszFilePath, v4, 0);
    if ( FinalPathNameByHandleW )
    {
      if ( FinalPathNameByHandleW <= (unsigned int)v4 && FinalPathNameByHandleW >= 4 )
      {
        if ( *lpszFilePath == 92 && lpszFilePath[1] == 92 && lpszFilePath[2] == 63 && lpszFilePath[3] == 92 )
          lpszFilePath[1] = 63;
        goto LABEL_25;
      }
      RtlSetLastWin32Error(0xCEu);
    }
    *lpszFilePath = 0;
    goto LABEL_27;
  }
  if ( a4 )
    *a4 = 0;
  return 0;
}
