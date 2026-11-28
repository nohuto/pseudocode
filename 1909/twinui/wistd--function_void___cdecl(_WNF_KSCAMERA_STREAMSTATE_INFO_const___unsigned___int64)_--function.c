/*
 * XREFs of wistd::function_void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)_::function_void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)___lambda_597b6c7b56915340a155d8f77c73fa1a__void_ @ 0x18004A064
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180017AE8 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 */

__int64 __fastcall wistd::function_void___cdecl__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64__::function_void___cdecl__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64____lambda_597b6c7b56915340a155d8f77c73fa1a__void_(
        __int64 a1,
        CLockScreenInterop *a2)
{
  _QWORD *v3; // rcx

  *(_QWORD *)(a1 + 112) = 0LL;
  v3 = (_QWORD *)(a1 + 8);
  *v3 = off_180466470;
  v3[1] = 0LL;
  if ( v3 + 1 != (_QWORD *)a2 )
  {
    v3[1] = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 112) = v3;
  CLockScreenInterop::~CLockScreenInterop(a2);
  return a1;
}
