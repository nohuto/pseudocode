/*
 * XREFs of ?AddRef@?$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@UEAAKXZ @ 0x18017488C
 * Callers:
 *     ?AddRef@?$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@$4PPPPPPPM@A@EAAKXZ @ 0x180174A70 (-AddRef@-$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@$4PPPPPPPM@A@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCbsIUnknownImpl<ICbsSessionObserverListener,>::AddRef(__int64 a1)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 32) + 8LL))(a1 - 32);
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 - 16));
}
