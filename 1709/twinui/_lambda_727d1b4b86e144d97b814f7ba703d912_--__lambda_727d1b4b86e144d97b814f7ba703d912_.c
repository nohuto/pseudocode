/*
 * XREFs of _lambda_727d1b4b86e144d97b814f7ba703d912_::__lambda_727d1b4b86e144d97b814f7ba703d912_ @ 0x18039748C
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_727d1b4b86e144d97b814f7ba703d912_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180397B50 (--_E-$CTaskWrapper@V_lambda_727d1b4b86e144d97b814f7ba703d912_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18039DFC0 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$4 @ 0x18039E344 (_ClickNote--Launch_--_1_--dtor$4.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180397564 (--1Launched@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_727d1b4b86e144d97b814f7ba703d912_::__lambda_727d1b4b86e144d97b814f7ba703d912_(__int64 a1)
{
  ClickNoteLogTelemetry::Launched::~Launched((ClickNoteLogTelemetry::Launched *)(a1 + 64));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 32));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)a1);
}
