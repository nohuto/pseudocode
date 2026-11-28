/*
 * XREFs of GlobalAlloc @ 0x1800534B0
 * Callers:
 *     CreateDBWinMutex @ 0x180052F34 (CreateDBWinMutex.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

HGLOBAL __stdcall GlobalAlloc(UINT uFlags, SIZE_T dwBytes)
{
  SIZE_T v2; // r13
  __int16 v3; // r14
  _RTL_HANDLE_TABLE_ENTRY *v4; // r15
  UINT v5; // r12d
  UINT v6; // edx
  PVOID Heap; // rbx
  _RTL_HANDLE_TABLE_ENTRY *v9; // rsi
  PRTL_HANDLE_TABLE_ENTRY Handle; // rax
  _RTL_HANDLE_TABLE_ENTRY *v11; // rdi
  _RTL_HANDLE_TABLE_ENTRY *v12; // rax
  __int16 v13; // bx

  v2 = dwBytes;
  v3 = uFlags;
  v4 = 0LL;
  if ( (uFlags & 0xFFFF808D) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v5 = (uFlags >> 3) & 8;
  if ( (uFlags & 2) == 0 )
  {
    if ( !dwBytes )
      v2 = 1LL;
    v6 = v5 | 0x400;
    if ( (uFlags & 0x2000) == 0 )
      v6 = (uFlags >> 3) & 8;
    Heap = RtlAllocateHeap(BaseHeap, (KernelBaseGlobalData + 0x100000) | v6, v2);
    if ( !Heap )
      RtlSetLastWin32Error(8u);
    return Heap;
  }
  v9 = 0LL;
  RtlLockHeap(BaseHeap);
  Handle = RtlAllocateHandle(&BaseHeapHandleTable, 0LL);
  v11 = Handle;
  if ( Handle )
  {
    v4 = Handle + 1;
    if ( v2 )
    {
      v12 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v5 | (KernelBaseGlobalData + 0x100000) | 0x301, v2);
      v9 = v12;
      v13 = 1;
      if ( v12 )
      {
        RtlSetUserValueHeap(BaseHeap, 1u, v12, v4);
      }
      else
      {
        LOWORD(v11->Flags) = 1;
        RtlFreeHandle(&BaseHeapHandleTable, v11);
        v11 = 0LL;
        RtlSetLastWin32Error(8u);
      }
      goto LABEL_17;
    }
  }
  else
  {
    RtlSetLastWin32Error(8u);
  }
  v13 = 1;
LABEL_17:
  RtlUnlockHeap(BaseHeap);
  if ( v11 )
  {
    v11[1].NextFree = v9;
    if ( v9 )
    {
      LOWORD(v11->Flags) = 1;
    }
    else
    {
      LOWORD(v11->Flags) = 9;
      v13 = 9;
    }
    if ( (v3 & 0x100) != 0 )
    {
      v13 |= 4u;
      LOWORD(v11->Flags) = v13;
    }
    if ( (v3 & 2) != 0 )
    {
      v13 |= 2u;
      LOWORD(v11->Flags) = v13;
    }
    if ( (v3 & 0x2000) != 0 )
      LOWORD(v11->Flags) = v13 | 0x8000;
    return v4;
  }
  return v9;
}
