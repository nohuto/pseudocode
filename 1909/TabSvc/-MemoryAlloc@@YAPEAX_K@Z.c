/*
 * XREFs of ?MemoryAlloc@@YAPEAX_K@Z @ 0x18002A26C
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x18001F54C (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall MemoryAlloc(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, a1);
}
