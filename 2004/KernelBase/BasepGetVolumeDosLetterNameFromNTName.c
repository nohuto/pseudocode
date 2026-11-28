/*
 * XREFs of BasepGetVolumeDosLetterNameFromNTName @ 0x18004493C
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x1800437F0 (GetFinalPathNameByHandleW.c)
 * Callees:
 *     CreateFileW @ 0x180029CC0 (CreateFileW.c)
 *     CloseHandle @ 0x18002A350 (CloseHandle.c)
 *     DeviceIoControl @ 0x18002AFE0 (DeviceIoControl.c)
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 *     memmove_0 @ 0x180092483 (memmove_0.c)
 */

__int64 __fastcall BasepGetVolumeDosLetterNameFromNTName(_WORD *Src, _QWORD *a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  HANDLE FileW; // r12
  __int64 v7; // rax
  DWORD v8; // ebp
  _WORD *Heap; // rax
  void *v10; // r14
  unsigned __int16 v11; // bx
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  WCHAR *v14; // r15
  unsigned int v15; // esi
  unsigned int v16; // eax
  unsigned __int64 v17; // rbx
  __int64 result; // rax
  _DWORD *v19; // rax
  _DWORD *v20; // rcx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  DWORD BytesReturned; // [rsp+90h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( _wcsnicmp(Src, L"\\Device\\MUP", 0xBuLL) )
  {
    v5 = -1LL;
    FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( Src[v7] );
      v8 = 2 * v7 + 4;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v8);
      v10 = Heap;
      if ( Heap )
      {
        do
          ++v5;
        while ( Src[v5] );
        v11 = 2 * v5;
        *Heap = v11;
        memcpy_0(Heap + 1, Src, v11);
        v12 = 536;
        while ( 1 )
        {
          if ( v4 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
          v13 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v12);
          v4 = v13;
          if ( !v13 )
            goto LABEL_46;
          v14 = (WCHAR *)(v13 + 1);
          v15 = DeviceIoControl(FileW, 0x6D0030u, v10, v8, v13 + 1, v12 - 8, &BytesReturned, 0LL);
          v12 = *(_DWORD *)v14 + 16;
          if ( v15 )
            break;
          if ( GetLastError() != 234 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
            goto LABEL_15;
          }
        }
        RtlInitUnicodeString(&DestinationString, v14 + 2);
        if ( DestinationString.Length != 96 && (DestinationString.Length != 98 || DestinationString.Buffer[48] != 92)
          || *DestinationString.Buffer != 92
          || DestinationString.Buffer[1] != 63 && DestinationString.Buffer[1] != 92
          || DestinationString.Buffer[2] != 63
          || DestinationString.Buffer[3] != 92
          || DestinationString.Buffer[4] != 86
          || DestinationString.Buffer[5] != 111
          || DestinationString.Buffer[6] != 108
          || DestinationString.Buffer[7] != 117
          || DestinationString.Buffer[8] != 109
          || DestinationString.Buffer[9] != 101
          || DestinationString.Buffer[10] != 123
          || DestinationString.Buffer[19] != 45
          || DestinationString.Buffer[24] != 45
          || DestinationString.Buffer[29] != 45
          || DestinationString.Buffer[34] != 45
          || DestinationString.Buffer[47] != 125 )
        {
          v16 = *(_DWORD *)v14;
          *a2 = v4;
          *v4 = 0x5C003F005C005CLL;
          v17 = v16;
          memmove_0(v14, v14 + 2, v16);
          *((_WORD *)v4 + (v17 >> 1) + 4) = 0;
LABEL_15:
          v4 = 0LL;
          goto LABEL_16;
        }
        RtlSetLastWin32Error(3u);
      }
      else
      {
LABEL_46:
        RtlSetLastWin32Error(8u);
      }
      v15 = 0;
LABEL_16:
      CloseHandle(FileW);
      if ( v4 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
      if ( v10 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v15;
    }
    return 0;
  }
  v19 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x10uLL);
  *a2 = v19;
  v20 = v19;
  if ( !v19 )
  {
    RtlSetLastWin32Error(8u);
    return 0;
  }
  *(_QWORD *)v19 = *(_QWORD *)L"\\\\?\\UNC";
  v19[2] = *(_DWORD *)L"UNC";
  *((_WORD *)v19 + 6) = aUnc_0[6];
  result = 1LL;
  *((_WORD *)v20 + 7) = 0;
  return result;
}
