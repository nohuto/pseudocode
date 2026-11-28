/*
 * XREFs of _lambda_63030fa907f968c45a3b9e72269f6326_::__lambda_63030fa907f968c45a3b9e72269f6326_ @ 0x1800BE954
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63030fa907f968c45a3b9e72269f6326___::_scalar_deleting_destructor_ @ 0x1800BEE70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_63030fa907f968c45a3b9e72269f6326___--_scala.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18036D680 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$4 @ 0x18036DA1C (_ClickNote--Launch_--_1_--dtor$4.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180365B10 (--1Launched@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_63030fa907f968c45a3b9e72269f6326_::__lambda_63030fa907f968c45a3b9e72269f6326_(__int64 a1)
{
  ClickNoteLogTelemetry::Launched::~Launched((ClickNoteLogTelemetry::Launched *)(a1 + 64));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 32));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)a1);
}
