/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Z @ 0x180379FF0
 * Callers:
 *     ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x18037A398 (-TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0TouchpadGestureInputProvider@@QEAA@XZ @ 0x18037A0B4 (--0TouchpadGestureInputProvider@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x18037A1E4 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureInputProvider,ITouchpadGestureInputProvider,ITouchpadGestureHandler * &>(
        _QWORD *a1,
        struct ITouchpadGestureHandler **a2)
{
  TouchpadGestureInputProvider *v4; // rax
  int v5; // edi
  TouchpadGestureInputProvider *v6; // rbx

  *a1 = 0LL;
  v4 = (TouchpadGestureInputProvider *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = TouchpadGestureInputProvider::TouchpadGestureInputProvider(v4);
    v5 = TouchpadGestureInputProvider::RuntimeClassInitialize(v6, *a2);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(TouchpadGestureInputProvider *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_c002ba29_9967_4049_81f6_21894711c1a7,
             a1);
    if ( v6 )
      (*(void (__fastcall **)(TouchpadGestureInputProvider *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
