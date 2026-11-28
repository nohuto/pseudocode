/*
 * XREFs of sub_14007B918 @ 0x14007B918
 * Callers:
 *     sub_14005EC98 @ 0x14005EC98 (sub_14005EC98.c)
 * Callees:
 *     memset @ 0x14003961A (memset.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14007CF00 @ 0x14007CF00 (sub_14007CF00.c)
 */

__int64 __fastcall sub_14007B918(__int64 a1)
{
  void *v2; // rdi
  HANDLE ProcessHeap; // rax
  void *v4; // rdi
  HANDLE v5; // rax
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 120) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 24LL))(*(_QWORD *)(a1 + 128));
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  memset((void *)(a1 + 40), 0, 0x44uLL);
  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_DWORD *)(a1 + 16) = 0;
  v4 = *(void **)(a1 + 24);
  if ( v4 )
  {
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v4);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  result = sub_14007CF00(*(_QWORD *)(a1 + 128));
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 108) = 0;
  return result;
}
