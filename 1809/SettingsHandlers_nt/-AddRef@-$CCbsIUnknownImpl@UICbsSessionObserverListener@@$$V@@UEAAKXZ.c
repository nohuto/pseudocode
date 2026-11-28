/*
 * XREFs of ?AddRef@?$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@UEAAKXZ @ 0x1801D4C98
 * Callers:
 *     ?AddRef@?$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@$4PPPPPPPM@A@EAAKXZ @ 0x180089B30 (-AddRef@-$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@$4PPPPPPPM@A@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCbsIUnknownImpl<ICbsSessionObserverListener,>::AddRef(__int64 a1)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 32) + 8LL))(a1 - 32);
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 - 16));
}
