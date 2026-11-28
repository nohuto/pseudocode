/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Z @ 0x18008E8DC
 * Callers:
 *     ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E854 (-TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x18008EAA0 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ??0TouchpadGestureInputProvider@@QEAA@XZ @ 0x18008ED40 (--0TouchpadGestureInputProvider@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureInputProvider,ITouchpadGestureInputProvider,ITouchpadGestureHandler * &>(
        ITouchpadGestureInputProvider **result,
        ITouchpadGestureHandler **<args_0>)
{
  TouchpadGestureInputProvider *v4; // rax
  TouchpadGestureInputProvider *v5; // rax
  TouchpadGestureInputProvider *v6; // rbx
  int v7; // edi

  *result = 0LL;
  v4 = (TouchpadGestureInputProvider *)operator new(0x40uLL, &std::nothrow);
  if ( v4 )
  {
    TouchpadGestureInputProvider::TouchpadGestureInputProvider(v4);
    v6 = v5;
    v7 = TouchpadGestureInputProvider::RuntimeClassInitialize(v5, *<args_0>);
    if ( v7 >= 0 )
      v7 = v6->QueryInterface(v6, &GUID_c002ba29_9967_4049_81f6_21894711c1a7, (void **)result);
    if ( v6 )
      v6->Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
