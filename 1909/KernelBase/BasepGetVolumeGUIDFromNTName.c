/*
 * XREFs of BasepGetVolumeGUIDFromNTName @ 0x18002D308
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x180035420 (GetFinalPathNameByHandleW.c)
 * Callees:
 *     CreateFileW @ 0x18002D740 (CreateFileW.c)
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     DeviceIoControl @ 0x18002EC20 (DeviceIoControl.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

__int64 __fastcall BasepGetVolumeGUIDFromNTName(_WORD *Src, _QWORD *a2)
{
  _DWORD *lpOutBuffer; // rbx
  __int64 v5; // rdi
  HANDLE FileW; // r15
  __int64 v7; // rax
  DWORD v8; // r14d
  _QWORD *Heap; // rsi
  unsigned __int16 v10; // di
  DWORD nOutBufferSize; // ebp
  unsigned int v12; // edi
  unsigned int v13; // edx
  __int64 v14; // rax
  unsigned __int16 v15; // r8
  _WORD *v16; // rax
  unsigned __int64 v17; // rbp
  _WORD *v18; // rax
  _WORD *v19; // r14
  void *Srca; // [rsp+48h] [rbp-30h]
  DWORD BytesReturned; // [rsp+90h] [rbp+18h] BYREF

  lpOutBuffer = 0LL;
  v5 = -1LL;
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    return 0;
  }
  else
  {
    v7 = -1LL;
    do
      ++v7;
    while ( Src[v7] );
    v8 = 2 * v7 + 24;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v8);
    if ( Heap )
    {
      *Heap = 0LL;
      Heap[1] = 0LL;
      Heap[2] = 0LL;
      *((_DWORD *)Heap + 4) = 24;
      do
        ++v5;
      while ( Src[v5] );
      v10 = 2 * v5;
      *((_WORD *)Heap + 10) = v10;
      memcpy_0(Heap + 3, Src, v10);
      nOutBufferSize = 672;
      while ( 1 )
      {
        if ( lpOutBuffer )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
        lpOutBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, nOutBufferSize);
        if ( !lpOutBuffer )
          break;
        v12 = DeviceIoControl(FileW, 0x6D0008u, Heap, v8, lpOutBuffer, nOutBufferSize, &BytesReturned, 0LL);
        nOutBufferSize = *lpOutBuffer + 32;
        if ( v12 )
        {
          v13 = 0;
          if ( !lpOutBuffer[1] )
          {
LABEL_49:
            RtlSetLastWin32Error(0x32u);
            goto LABEL_34;
          }
          v14 = 0LL;
          while ( 1 )
          {
            v15 = lpOutBuffer[6 * v14 + 3];
            v16 = (_WORD *)((char *)lpOutBuffer + (unsigned int)lpOutBuffer[6 * v14 + 2]);
            Srca = v16;
            if ( (v15 == 96 || v15 == 98 && v16[48] == 92)
              && *v16 == 92
              && (v16[1] == 63 || v16[1] == 92)
              && v16[2] == 63
              && v16[3] == 92
              && v16[4] == 86
              && v16[5] == 111
              && v16[6] == 108
              && v16[7] == 117
              && v16[8] == 109
              && v16[9] == 101
              && v16[10] == 123
              && v16[19] == 45
              && v16[24] == 45
              && v16[29] == 45
              && v16[34] == 45
              && v16[47] == 125 )
            {
              break;
            }
            v14 = ++v13;
            if ( v13 >= lpOutBuffer[1] )
              goto LABEL_49;
          }
          v17 = v15;
          v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v15 + 2LL);
          *a2 = v18;
          v19 = v18;
          if ( v18 )
          {
            memcpy_0(v18, Srca, (unsigned int)v17);
            v19[v17 >> 1] = 0;
            v19[1] = 92;
LABEL_33:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
            lpOutBuffer = 0LL;
            goto LABEL_34;
          }
          break;
        }
        if ( GetLastError() != 234 )
          goto LABEL_33;
      }
    }
    RtlSetLastWin32Error(8u);
    v12 = 0;
LABEL_34:
    CloseHandle(FileW);
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( lpOutBuffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
  }
  return v12;
}
