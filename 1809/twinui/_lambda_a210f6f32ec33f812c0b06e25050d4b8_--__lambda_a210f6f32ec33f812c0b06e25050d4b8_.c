/*
 * XREFs of _lambda_a210f6f32ec33f812c0b06e25050d4b8_::__lambda_a210f6f32ec33f812c0b06e25050d4b8_ @ 0x180344674
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_a210f6f32ec33f812c0b06e25050d4b8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180344E50 (--_G-$CTaskWrapper@V_lambda_a210f6f32ec33f812c0b06e25050d4b8_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18034C690 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$4 @ 0x18034CA2C (_ClickNote--Launch_--_1_--dtor$4.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180344734 (--1Launched@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_a210f6f32ec33f812c0b06e25050d4b8_::__lambda_a210f6f32ec33f812c0b06e25050d4b8_(__int64 a1)
{
  ClickNoteLogTelemetry::Launched::~Launched((ClickNoteLogTelemetry::Launched *)(a1 + 64));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
