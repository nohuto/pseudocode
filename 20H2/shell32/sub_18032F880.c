/*
 * XREFs of sub_18032F880 @ 0x18032F880
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180335CFC @ 0x180335CFC (sub_180335CFC.c)
 */

__int64 __fastcall sub_18032F880(__int64 a1, int a2)
{
  void *v3; // rcx
  void *v4; // rcx

  if ( a2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 56LL))(a1, 0LL);
  v3 = *(void **)(a1 + 136);
  *(_DWORD *)(a1 + 144) = 0;
  CoTaskMemFree(v3);
  v4 = *(void **)(a1 + 320);
  *(_QWORD *)(a1 + 136) = 0LL;
  CoTaskMemFree(v4);
  *(_QWORD *)(a1 + 320) = 0LL;
  sub_180335CFC(a1 - 328);
  return 0LL;
}
