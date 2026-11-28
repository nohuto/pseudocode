/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x18008E6C8
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x18008E5C0 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 * Callees:
 *     ??0TouchpadGestureHandler@@QEAA@XZ @ 0x18008E7E0 (--0TouchpadGestureHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureHandler,ITouchpadGestureHandler,ITouchpadSettingsManager * &>(
        ITouchpadGestureHandler **result,
        ITouchpadSettingsManager **<args_0>)
{
  TouchpadGestureHandler *v4; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  unsigned int v9; // ebx

  *result = 0LL;
  v4 = (TouchpadGestureHandler *)operator new(0x40uLL, &std::nothrow);
  if ( v4 )
  {
    TouchpadGestureHandler::TouchpadGestureHandler(v4);
    v5 = (__int64)*<args_0>;
    v7 = v6;
    v8 = v6[7];
    if ( v8 != v5 )
    {
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
        v8 = v7[7];
      }
      v7[7] = v5;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, ITouchpadGestureHandler **))*v7)(
           v7,
           &GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852,
           result);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
