/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Z @ 0x18005E404
 * Callers:
 *     ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E378 (-TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x18005E608 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ??0TouchpadGestureInputProvider@@QEAA@XZ @ 0x18005E8B0 (--0TouchpadGestureInputProvider@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureInputProvider,ITouchpadGestureInputProvider,ITouchpadGestureHandler * &>(
        _QWORD *a1,
        struct ITouchpadGestureHandler **a2)
{
  TouchpadGestureInputProvider *v4; // rax
  TouchpadGestureInputProvider *v5; // rbx
  int v6; // edi

  *a1 = 0LL;
  v4 = (TouchpadGestureInputProvider *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = TouchpadGestureInputProvider::TouchpadGestureInputProvider(v4);
    v6 = TouchpadGestureInputProvider::RuntimeClassInitialize(v5, *a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(TouchpadGestureInputProvider *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_c002ba29_9967_4049_81f6_21894711c1a7,
             a1);
    if ( v5 )
      (*(void (__fastcall **)(TouchpadGestureInputProvider *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
