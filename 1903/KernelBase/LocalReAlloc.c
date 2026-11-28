/*
 * XREFs of LocalReAlloc @ 0x1800655A0
 * Callers:
 *     BaseDllFormatMessage @ 0x1800361C4 (BaseDllFormatMessage.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalReAlloc(HLOCAL hMem, SIZE_T uBytes, UINT uFlags)
{
  char v3; // r14
  _RTL_HANDLE_TABLE_ENTRY *Heap; // rbx
  UINT v7; // r15d
  UINT v8; // edi
  int v9; // edi
  _RTL_HANDLE_TABLE_ENTRY *v10; // rsi
  _RTL_HANDLE_TABLE_ENTRY *NextFree; // r8
  int v12; // edi
  unsigned int v13; // edi
  _RTL_HANDLE_TABLE_ENTRY *v14; // rdi
  __int16 v15; // ax
  int v16; // eax
  _RTL_HANDLE_TABLE_ENTRY *v17; // rax
  UINT v19; // [rsp+70h] [rbp+18h]

  v3 = uFlags;
  Heap = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
  if ( (uFlags & 0xFFFFF00D) == 0 )
  {
    v7 = uFlags & 0xF00;
    if ( (uFlags & 0xF00) == 0 || (uFlags & 0x80u) != 0 )
    {
      v19 = uFlags & 2;
      v8 = (uFlags >> 3) & 8 | 0x10;
      if ( (uFlags & 2) != 0 )
        v8 = (uFlags >> 3) & 8;
      RtlLockHeap(BaseHeap);
      v9 = v8 | 1;
      if ( ((unsigned __int8)Heap & 8) == 0 )
      {
        if ( v3 < 0 )
          goto LABEL_35;
        Heap = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(
                                            BaseHeap,
                                            v9 | (KernelBaseGlobalData + 1310720),
                                            Heap,
                                            uBytes);
        if ( Heap )
          goto LABEL_35;
        goto LABEL_34;
      }
      v10 = Heap - 1;
      if ( !RtlIsValidHandle(&BaseHeapHandleTable, Heap - 1) )
      {
        RtlSetLastWin32Error(6u);
        Heap = 0LL;
        goto LABEL_35;
      }
      if ( v3 < 0 )
      {
        if ( v7 )
        {
          LOWORD(v10->Flags) |= 4u;
          goto LABEL_35;
        }
        v15 = -5;
      }
      else
      {
        NextFree = Heap->NextFree;
        if ( !uBytes )
        {
          Heap = 0LL;
          if ( NextFree )
          {
            if ( !v19 )
              goto LABEL_35;
            if ( WORD1(v10->NextFree) )
              goto LABEL_35;
            LOBYTE(v16) = RtlFreeHeap(BaseHeap, v9 | 1, NextFree);
            if ( !v16 )
              goto LABEL_35;
            *(_QWORD *)hMem = 0LL;
            LOWORD(v10->Flags) |= 8u;
          }
          Heap = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
LABEL_35:
          RtlUnlockHeap(BaseHeap);
          return Heap;
        }
        v12 = v9 | 0x300;
        if ( NextFree )
        {
          if ( v19 || !WORD1(v10->NextFree) )
            v13 = v12 & 0xFFFFFFEF;
          else
            v13 = v12 | 0x10;
          v14 = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(
                                             BaseHeap,
                                             v13 | (KernelBaseGlobalData + 1310720),
                                             NextFree,
                                             uBytes);
        }
        else
        {
          v17 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v12 | (KernelBaseGlobalData + 1310720), uBytes);
          v14 = v17;
          if ( v17 )
            RtlSetUserValueHeap(BaseHeap, 1u, v17, Heap);
        }
        if ( !v14 )
        {
          Heap = 0LL;
LABEL_34:
          RtlSetLastWin32Error(8u);
          goto LABEL_35;
        }
        Heap->NextFree = v14;
        v15 = -9;
      }
      LOWORD(v10->Flags) &= v15;
      goto LABEL_35;
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
