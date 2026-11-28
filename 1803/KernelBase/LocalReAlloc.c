/*
 * XREFs of LocalReAlloc @ 0x18005C090
 * Callers:
 *     BaseDllFormatMessage @ 0x180037C80 (BaseDllFormatMessage.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalReAlloc(HLOCAL hMem, SIZE_T uBytes, UINT uFlags)
{
  char v3; // r14
  _RTL_HANDLE_TABLE_ENTRY *Heap; // rbx
  UINT v6; // r15d
  UINT v7; // edi
  UINT v8; // r13d
  int v9; // edi
  _RTL_HANDLE_TABLE_ENTRY *v10; // rsi
  __int16 Flags; // ax
  __int16 v12; // ax
  _RTL_HANDLE_TABLE_ENTRY *NextFree; // r8
  int v14; // eax
  int v15; // edi
  _RTL_HANDLE_TABLE_ENTRY *v16; // rax
  _RTL_HANDLE_TABLE_ENTRY *v17; // rdi
  unsigned int v18; // edi

  v3 = uFlags;
  Heap = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
  if ( (uFlags & 0xFFFFF00D) == 0 )
  {
    v6 = uFlags & 0xF00;
    if ( (uFlags & 0xF00) == 0 || (uFlags & 0x80u) != 0 )
    {
      v7 = (uFlags >> 3) & 8 | 0x10;
      v8 = uFlags & 2;
      if ( (uFlags & 2) != 0 )
        v7 = (uFlags >> 3) & 8;
      RtlLockHeap(BaseHeap);
      v9 = v7 | 1;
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
      if ( RtlIsValidHandle(&BaseHeapHandleTable, Heap - 1) )
      {
        if ( v3 < 0 )
        {
          Flags = v10->Flags;
          if ( v6 )
            v12 = Flags | 4;
          else
            v12 = Flags & 0xFFFB;
          LOWORD(v10->Flags) = v12;
          goto LABEL_35;
        }
        NextFree = Heap->NextFree;
        if ( !uBytes )
        {
          Heap = 0LL;
          if ( NextFree )
          {
            if ( v8 )
            {
              if ( !WORD1(v10->NextFree) )
              {
                LOBYTE(v14) = RtlFreeHeap(BaseHeap, v9 | 1, NextFree);
                if ( v14 )
                {
                  *(_QWORD *)hMem = 0LL;
                  LOWORD(v10->Flags) |= 8u;
                  Heap = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
                }
              }
            }
          }
          else
          {
            Heap = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
          }
          goto LABEL_35;
        }
        v15 = v9 | 0x300;
        if ( NextFree )
        {
          if ( v8 || !WORD1(v10->NextFree) )
            v18 = v15 & 0xFFFFFFEF;
          else
            v18 = v15 | 0x10;
          v17 = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(
                                             BaseHeap,
                                             v18 | (KernelBaseGlobalData + 1310720),
                                             NextFree,
                                             uBytes);
        }
        else
        {
          v16 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v15 | (KernelBaseGlobalData + 1310720), uBytes);
          v17 = v16;
          if ( v16 )
            RtlSetUserValueHeap(BaseHeap, 1u, v16, Heap);
        }
        if ( !v17 )
        {
          Heap = 0LL;
LABEL_34:
          RtlSetLastWin32Error(8u);
          goto LABEL_35;
        }
        Heap->NextFree = v17;
        LOWORD(v10->Flags) &= ~8u;
      }
      else
      {
        RtlSetLastWin32Error(6u);
        Heap = 0LL;
      }
LABEL_35:
      RtlUnlockHeap(BaseHeap);
      return Heap;
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
