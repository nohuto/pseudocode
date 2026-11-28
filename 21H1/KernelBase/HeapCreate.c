/*
 * XREFs of HeapCreate @ 0x18006EA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall HeapCreate(DWORD flOptions, SIZE_T dwInitialSize, SIZE_T dwMaximumSize)
{
  ULONG v3; // ecx
  int v4; // r9d
  SIZE_T v5; // r11
  int v6; // eax
  PVOID Heap; // rbx

  v3 = flOptions & 0x40005 | 0x1000;
  v4 = 0;
  v5 = dwMaximumSize;
  if ( dwMaximumSize >= (unsigned int)Size )
    goto LABEL_10;
  if ( dwMaximumSize )
    dwMaximumSize = (unsigned int)Size;
  else
    v4 = 16 * Size;
  v6 = v3 | 2;
  if ( v5 )
    v6 = v3;
  v3 = v6;
  if ( !v4 )
  {
LABEL_10:
    if ( dwInitialSize > dwMaximumSize )
      dwMaximumSize = dwInitialSize;
  }
  Heap = RtlCreateHeap(v3, 0LL, dwMaximumSize, dwInitialSize, 0LL, 0LL);
  if ( !Heap )
    RtlSetLastWin32Error(8u);
  return Heap;
}
