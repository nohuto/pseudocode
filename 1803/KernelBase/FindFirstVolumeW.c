/*
 * XREFs of FindFirstVolumeW @ 0x180067910
 * Callers:
 *     <none>
 * Callees:
 *     DeviceIoControl @ 0x180032680 (DeviceIoControl.c)
 *     CreateFileW @ 0x1800347F0 (CreateFileW.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     FindNextVolumeW @ 0x180067AB0 (FindNextVolumeW.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

HANDLE __stdcall FindFirstVolumeW(LPWSTR lpszVolumeName, DWORD cchBufferLength)
{
  HANDLE FileW; // rsi
  _DWORD *Heap; // rdi
  void *v6; // rcx
  BOOL i; // eax
  BOOL v8; // ebx
  DWORD v9; // ebx
  DWORD BytesReturned; // [rsp+40h] [rbp-58h] BYREF
  _QWORD InBuffer[3]; // [rsp+48h] [rbp-50h] BYREF

  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( FileW != (HANDLE)-1LL )
  {
    memset(InBuffer, 0, sizeof(InBuffer));
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20uLL);
    v6 = FileW;
    if ( Heap )
    {
      for ( i = DeviceIoControl(FileW, 0x6D0008u, InBuffer, 0x18u, Heap, 0x20u, &BytesReturned, 0LL);
            ;
            i = DeviceIoControl(FileW, 0x6D0008u, InBuffer, 0x18u, Heap, BytesReturned, &BytesReturned, 0LL) )
      {
        v8 = i;
        if ( i || NtCurrentTeb()->LastErrorValue != 234 )
          break;
        BytesReturned = *Heap;
        v9 = BytesReturned;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
        v6 = FileW;
        if ( !Heap )
          goto LABEL_13;
      }
      CloseHandle(FileW);
      if ( v8 && FindNextVolumeW(Heap, lpszVolumeName, cchBufferLength) )
        return Heap;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    else
    {
LABEL_13:
      CloseHandle(v6);
      RtlSetLastWin32Error(8u);
    }
  }
  return (HANDLE)-1LL;
}
