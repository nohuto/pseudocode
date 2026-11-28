/*
 * XREFs of sub_180070470 @ 0x180070470
 * Callers:
 *     sub_18006F480 @ 0x18006F480 (sub_18006F480.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180070470(__int64 a1)
{
  IUnknown **v2; // rdi

  v2 = (IUnknown **)(a1 + 208);
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const IID *, __int64))(**(_QWORD **)(a1 + 128) + 120LL))(
         *(_QWORD *)(a1 + 128),
         0LL,
         &stru_1805F6200,
         a1 + 208) >= 0 )
    ConnectToConnectionPoint((IUnknown *)(a1 + 40), &riidEvent, 1, *v2, (DWORD *)(a1 + 216), 0LL);
  return IUnknown_QueryService(*(IUnknown **)(a1 + 128), &guidService, &stru_1805F6168, (void **)(a1 + 256));
}
