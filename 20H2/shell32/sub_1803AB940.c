/*
 * XREFs of sub_1803AB940 @ 0x1803AB940
 * Callers:
 *     sub_1803ABAC0 @ 0x1803ABAC0 (sub_1803ABAC0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803AB940(_QWORD *lpMem)
{
  IUnknown *v2; // rbx

  if ( *lpMem )
    v2 = 0LL;
  else
    v2 = (IUnknown *)lpMem[3];
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
  }
  sub_180111ECC(lpMem);
  return 1LL;
}
