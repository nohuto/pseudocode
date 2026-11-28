/*
 * XREFs of ?Release@?$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@UEAAKXZ @ 0x1801A983C
 * Callers:
 *     ?Release@?$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@$4PPPPPPPM@A@EAAKXZ @ 0x1800A33D0 (-Release@-$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@$4PPPPPPPM@A@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCbsIUnknownImpl<ICbsSessionObserverListener,>::Release(__int64 a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rdi
  signed __int32 v3; // eax
  bool v4; // cc
  __int64 result; // rax

  v1 = (void (__fastcall ***)(_QWORD, __int64))(a1 - 32);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 32) + 16LL))(a1 - 32);
  v3 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 - 16), 0xFFFFFFFF);
  v4 = v3 <= 1;
  result = (unsigned int)(v3 - 1);
  if ( v4 )
  {
    if ( v1 )
      (**v1)(v1, 1LL);
    return 0LL;
  }
  return result;
}
