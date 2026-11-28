/*
 * XREFs of _lambda_f052fc953b0d0a87dba0329574aa2659_::__lambda_f052fc953b0d0a87dba0329574aa2659_ @ 0x1802E3C08
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_f052fc953b0d0a87dba0329574aa2659_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802E4330 (--_G-$CTaskWrapper@V_lambda_f052fc953b0d0a87dba0329574aa2659_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1802EAF30 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$4 @ 0x1802EB2C6 (_ClickNote--Launch_--_1_--dtor$4.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1802E3CB4 (--1Launched@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_f052fc953b0d0a87dba0329574aa2659_::__lambda_f052fc953b0d0a87dba0329574aa2659_(__int64 a1)
{
  ClickNoteLogTelemetry::Launched::~Launched((ClickNoteLogTelemetry::Launched *)(a1 + 64));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
