/*
 * XREFs of _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$1 @ 0x1802AC145
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802384A0 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  bool v3; // of
  __int64 v4; // rdx

  v3 = (*(unsigned __int64 *)(a2 + 72) * (unsigned __int128)0x40uLL) >> 64 != 0;
  v4 = *(_QWORD *)(a2 + 72) << 6;
  if ( v3 )
    v4 = -1LL;
  operator delete[](*(void **)(a2 + 64), (const struct std::nothrow_t *)v4);
}
