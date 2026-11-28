/*
 * XREFs of _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$1 @ 0x1801926F2
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000D260 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  is_mul_ok(*(_QWORD *)(a2 + 48), 0x40uLL);
  operator delete[](*(void **)(a2 + 56));
}
