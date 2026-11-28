/*
 * XREFs of _lambda_48d84078ba7080902b46b027dbb8b99e_::__lambda_48d84078ba7080902b46b027dbb8b99e_ @ 0x18033696C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48d84078ba7080902b46b027dbb8b99e___::_scalar_deleting_destructor_ @ 0x180337140 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48d84078ba7080902b46b027dbb8b99e___--_scala.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18033EBE0 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$4 @ 0x18033EF88 (_ClickNote--Launch_--_1_--dtor$4.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180336A90 (--1Launched@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_48d84078ba7080902b46b027dbb8b99e_::__lambda_48d84078ba7080902b46b027dbb8b99e_(__int64 a1)
{
  ClickNoteLogTelemetry::Launched::~Launched((ClickNoteLogTelemetry::Launched *)(a1 + 64));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
