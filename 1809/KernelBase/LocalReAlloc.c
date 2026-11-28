/*
 * XREFs of LocalReAlloc @ 0x1800643F0
 * Callers:
 *     BaseDllFormatMessage @ 0x1800232C0 (BaseDllFormatMessage.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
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
  __int16 Flags; // ax
  __int16 v16; // ax
  int v17; // eax
  _RTL_HANDLE_TABLE_ENTRY *v18; // rax
  UINT v20; // [rsp+70h] [rbp+18h]

  v3 = uFlags;
  Heap = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
  if ( (uFlags & 0xFFFFF00D) == 0 )
  {
    v7 = uFlags & 0xF00;
    if ( (uFlags & 0xF00) == 0 || (uFlags & 0x80u) != 0 )
    {
      v20 = uFlags & 2;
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
      if ( RtlIsValidHandle(&BaseHeapHandleTable, Heap - 1) )
      {
        if ( v3 < 0 )
        {
          Flags = v10->Flags;
          if ( v7 )
            v16 = Flags | 4;
          else
            v16 = Flags & 0xFFFB;
          LOWORD(v10->Flags) = v16;
          goto LABEL_35;
        }
        NextFree = Heap->NextFree;
        if ( uBytes )
        {
          v12 = v9 | 0x300;
          if ( NextFree )
          {
            if ( v20 || !WORD1(v10->NextFree) )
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
            v18 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v12 | (KernelBaseGlobalData + 1310720), uBytes);
            v14 = v18;
            if ( v18 )
              RtlSetUserValueHeap(BaseHeap, 1u, v18, Heap);
          }
          if ( !v14 )
          {
            Heap = 0LL;
LABEL_34:
            RtlSetLastWin32Error(8u);
            goto LABEL_35;
          }
          Heap->NextFree = v14;
          LOWORD(v10->Flags) &= ~8u;
        }
        else
        {
          Heap = 0LL;
          if ( NextFree )
          {
            if ( !v20 )
              goto LABEL_35;
            if ( WORD1(v10->NextFree) )
              goto LABEL_35;
            LOBYTE(v17) = RtlFreeHeap(BaseHeap, v9 | 1, NextFree);
            if ( !v17 )
              goto LABEL_35;
            *(_QWORD *)hMem = 0LL;
            LOWORD(v10->Flags) |= 8u;
          }
          Heap = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
        }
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
