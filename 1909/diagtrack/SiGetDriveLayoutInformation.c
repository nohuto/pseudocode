/*
 * XREFs of SiGetDriveLayoutInformation @ 0x18028B704
 * Callers:
 *     SiGetEfiSystemDevice @ 0x18028C21C (SiGetEfiSystemDevice.c)
 *     SiGetBiosSystemPartition @ 0x18028CC78 (SiGetBiosSystemPartition.c)
 * Callees:
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     SiOpenDevice @ 0x18002D384 (SiOpenDevice.c)
 */

__int64 __fastcall SiGetDriveLayoutInformation(const WCHAR *a1, _QWORD *a2)
{
  unsigned int *v3; // rsi
  NTSTATUS v4; // ebx
  ULONG OutputBufferLength; // ebp
  _DWORD *OutputBuffer; // rax
  _DWORD *v7; // rdi
  NTSTATUS i; // eax
  PVOID Heap; // rax
  ULONG v10; // ebp
  SIZE_T j; // r8
  unsigned int *v12; // rax
  NTSTATUS v13; // eax
  SIZE_T v14; // rbp
  _DWORD *v15; // rax
  _QWORD *v16; // rdx
  _DWORD *v17; // rcx
  unsigned int v18; // r8d
  __int64 v19; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  HANDLE FileHandle; // [rsp+A0h] [rbp+18h] BYREF

  FileHandle = 0LL;
  v3 = 0LL;
  v4 = SiOpenDevice(a1, &FileHandle);
  if ( v4 < 0 )
    goto LABEL_25;
  OutputBufferLength = 18480;
  OutputBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x4830uLL);
  v7 = OutputBuffer;
  if ( !OutputBuffer )
  {
    v4 = -1073741670;
    goto LABEL_25;
  }
  for ( i = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x70050u, 0LL, 0, OutputBuffer, 0x4830u);
        ;
        i = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x70050u, 0LL, 0, Heap, OutputBufferLength) )
  {
    v4 = i;
    if ( i != -1073741789 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    OutputBufferLength += 9216;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBufferLength);
    v7 = Heap;
    if ( !Heap )
      goto LABEL_16;
  }
  if ( i < 0 )
  {
    v10 = 2024;
    for ( j = 2024LL; ; j = v10 )
    {
      v12 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, j);
      v3 = v12;
      if ( !v12 )
      {
        v4 = -1073741670;
        goto LABEL_23;
      }
      v13 = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x7400Cu, 0LL, 0, v12, v10);
      v4 = v13;
      if ( v13 != -1073741789 )
        break;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
      v10 += 2048;
    }
    if ( v13 < 0 )
      goto LABEL_20;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v14 = 144 * *v3 + 48;
    v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    v7 = v15;
    if ( !v15 )
    {
LABEL_16:
      v4 = -1073741670;
      goto LABEL_20;
    }
    memset_0(v15, 0, v14);
    *v7 = 0;
    v16 = v3 + 2;
    v17 = v7 + 12;
    v7[1] = *v3;
    v18 = 0;
    for ( v7[2] = v3[1]; v18 < *v3; *(v17 - 27) = *((_DWORD *)v16 - 4) )
    {
      *v17 = 0;
      ++v18;
      v19 = *v16;
      v16 += 4;
      *((_QWORD *)v17 + 1) = v19;
      v17 += 36;
      *((_QWORD *)v17 - 16) = *(v16 - 3);
      *(v17 - 30) = *((_DWORD *)v16 - 3);
      *((_BYTE *)v17 - 116) = *((_BYTE *)v16 - 5);
      *((_BYTE *)v17 - 112) = *((_BYTE *)v16 - 8);
      *((_BYTE *)v17 - 111) = *((_BYTE *)v16 - 7);
      *((_BYTE *)v17 - 110) = *((_BYTE *)v16 - 6);
    }
  }
  *a2 = v7;
LABEL_20:
  if ( v3 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  if ( v4 < 0 )
  {
LABEL_23:
    if ( v7 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
LABEL_25:
  if ( FileHandle )
    NtClose(FileHandle);
  return (unsigned int)v4;
}
