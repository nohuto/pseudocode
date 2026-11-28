/*
 * XREFs of sub_180440920 @ 0x180440920
 * Callers:
 *     sub_1801374D0 @ 0x1801374D0 (sub_1801374D0.c)
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180440920(__int64 a1, IUnknown *a2, _DWORD *a3)
{
  IUnknown **v4; // rcx
  __int64 result; // rax

  *a3 = 0;
  v4 = (IUnknown **)(a1 + 72);
  result = 2147549183LL;
  if ( !*v4 )
  {
    IUnknown_Set(v4, a2);
    *a3 = 180071595;
    if ( !*(_QWORD *)(a1 + 80)
      && ((__int64 (__fastcall *)(IUnknown *, void *, __int64))a2->lpVtbl->QueryInterface)(a2, &unk_1806449E0, a1 + 80) < 0 )
    {
      sub_1800B6DA8((_QWORD *)(a1 + 80), 0LL);
    }
    return 0LL;
  }
  return result;
}
