/*
 * XREFs of wistd::function_void___cdecl(unsigned_long_const_&)_::function_void___cdecl(unsigned_long_const_&)___lambda_de7e0545f4287fbe381138d38a2ff2f3__void_ @ 0x18004A0B4
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180017AE8 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 */

__int64 __fastcall wistd::function_void___cdecl_unsigned_long_const____::function_void___cdecl_unsigned_long_const______lambda_de7e0545f4287fbe381138d38a2ff2f3__void_(
        __int64 a1,
        CLockScreenInterop *a2)
{
  _QWORD *v3; // rcx

  *(_QWORD *)(a1 + 112) = 0LL;
  v3 = (_QWORD *)(a1 + 8);
  *v3 = off_180466498;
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
