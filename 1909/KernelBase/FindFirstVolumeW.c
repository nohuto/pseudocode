/*
 * XREFs of FindFirstVolumeW @ 0x18006A170
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileW @ 0x18002D740 (CreateFileW.c)
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     DeviceIoControl @ 0x18002EC20 (DeviceIoControl.c)
 *     FindNextVolumeW @ 0x18006A320 (FindNextVolumeW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

HANDLE __stdcall FindFirstVolumeW(LPWSTR lpszVolumeName, DWORD cchBufferLength)
{
  HANDLE FileW; // rsi
  _DWORD *Heap; // rdi
  BOOL i; // eax
  BOOL v7; // ebx
  DWORD v8; // ebx
  DWORD BytesReturned; // [rsp+40h] [rbp-58h] BYREF
  _QWORD InBuffer[3]; // [rsp+48h] [rbp-50h] BYREF

  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( FileW != (HANDLE)-1LL )
  {
    memset(InBuffer, 0, sizeof(InBuffer));
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20uLL);
    if ( Heap )
    {
      for ( i = DeviceIoControl(FileW, 0x6D0008u, InBuffer, 0x18u, Heap, 0x20u, &BytesReturned, 0LL);
            ;
            i = DeviceIoControl(FileW, 0x6D0008u, InBuffer, 0x18u, Heap, BytesReturned, &BytesReturned, 0LL) )
      {
        v7 = i;
        if ( i || NtCurrentTeb()->LastErrorValue != 234 )
          break;
        BytesReturned = *Heap;
        v8 = BytesReturned;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v8);
        if ( !Heap )
          goto LABEL_13;
      }
      CloseHandle(FileW);
      if ( v7 && FindNextVolumeW(Heap, lpszVolumeName, cchBufferLength) )
        return Heap;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    else
    {
LABEL_13:
      CloseHandle(FileW);
      RtlSetLastWin32Error(8u);
    }
  }
  return (HANDLE)-1LL;
}
