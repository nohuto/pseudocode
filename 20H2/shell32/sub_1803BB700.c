/*
 * XREFs of sub_1803BB700 @ 0x1803BB700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803BB700(__int64 a1, __int64 a2)
{
  IUnknown *v4; // rcx
  unsigned int v5; // edi

  v4 = *(IUnknown **)(a1 + 48);
  v5 = -2147467259;
  if ( v4 )
  {
    IUnknown_SetSite(v4, (IUnknown *)((a1 + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 24) >> 64)));
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48), a2);
    IUnknown_SetSite(*(IUnknown **)(a1 + 48), 0LL);
  }
  return v5;
}
