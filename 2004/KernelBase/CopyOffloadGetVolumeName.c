/*
 * XREFs of CopyOffloadGetVolumeName @ 0x18005104C
 * Callers:
 *     _PrivCopyOffloadCapable @ 0x180050C64 (_PrivCopyOffloadCapable.c)
 * Callees:
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 */

__int64 __fastcall CopyOffloadGetVolumeName(HANDLE FileHandle, int a2, void **a3, int *a4)
{
  NTSTATUS v7; // r10d
  int v8; // eax
  unsigned int v9; // ecx
  _DWORD *v10; // rax
  PVOID v11; // rax
  unsigned int v12; // ecx
  unsigned int v13; // r14d
  PVOID Heap; // rax
  void *v15; // rbx
  int v16; // edx
  SIZE_T v17; // rbx
  PVOID v18; // rax
  int v20; // [rsp+30h] [rbp-58h]
  int v21; // [rsp+30h] [rbp-58h]
  int v22; // [rsp+30h] [rbp-58h]
  int j; // [rsp+34h] [rbp-54h]
  int i; // [rsp+34h] [rbp-54h]
  unsigned int v25; // [rsp+38h] [rbp-50h]
  _DWORD *P; // [rsp+40h] [rbp-48h]
  _DWORD *v27; // [rsp+48h] [rbp-40h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF

  v25 = 0;
  v7 = 0;
  P = 0LL;
  v27 = 0LL;
  *a3 = 0LL;
  *a4 = 0;
  v8 = 0;
  if ( a2 )
  {
    v12 = 268;
    for ( i = 268; ; i *= 2 )
    {
      v21 = v8;
      if ( v8 >= 2 )
        break;
      if ( P )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v12 = i;
      }
      v13 = v12;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v12);
      v15 = Heap;
      P = Heap;
      if ( !Heap )
        goto LABEL_26;
      memset_0(Heap, 0, v13);
      v7 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v15, i - 2, FileNetworkPhysicalNameInformation);
      if ( v7 != -2147483643 )
        break;
      v12 = 2 * i;
      v8 = v21 + 1;
    }
    if ( v7 >= 0 )
    {
      v16 = *P >> 1;
      while ( 1 )
      {
        v22 = --v16;
        if ( v16 <= 0 )
          break;
        if ( *((_WORD *)P + v16 + 2) == 92 )
        {
          v17 = 2LL * (v16 + 1);
          v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v17);
          *a3 = v18;
          if ( !v18 )
            break;
          memset_0(v18, 0, v17);
          memcpy_0(*a3, P + 1, 2LL * v22);
          *a4 = v22;
          goto LABEL_11;
        }
      }
    }
  }
  else
  {
    v9 = 138;
    for ( j = 138; ; j *= 2 )
    {
      v20 = v8;
      if ( v8 >= 3 )
        break;
      if ( v27 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
        v9 = j;
      }
      v10 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
      v27 = v10;
      if ( !v10 )
        goto LABEL_26;
      v7 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v10, j - 2, FileVolumeNameInformation);
      if ( v7 != -2147483643 )
        break;
      v9 = 2 * j;
      v8 = v20 + 1;
    }
    if ( v7 >= 0 )
    {
      v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned int)*v27 + 2LL);
      *a3 = v11;
      if ( v11 )
      {
        memset_0(v11, 0, (unsigned int)*v27 + 2LL);
        memcpy_0(*a3, v27 + 1, (unsigned int)*v27);
        *a4 = *v27 >> 1;
LABEL_11:
        v25 = 1;
      }
    }
  }
LABEL_26:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v27 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
  if ( !v25 )
  {
    if ( *a3 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a3);
      *a3 = 0LL;
    }
    *a4 = 0;
  }
  return v25;
}
