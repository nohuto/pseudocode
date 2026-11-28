/*
 * XREFs of ??1?$Optional@VFilterDriver@NetSetup2@@@details@NetSetup2@@QEAA@XZ @ 0x18019CD8C
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::DisableNdisCapBindings_::_1_::dtor$2 @ 0x18019D89E (_Microsoft--Diagnostics--AlternativeSlot--DisableNdisCapBindings_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::StartSlotTrace_::_1_::dtor$5 @ 0x1801A01C4 (_Microsoft--Diagnostics--AlternativeSlot--StartSlotTrace_--_1_--dtor$5.c)
 * Callees:
 *     ??_G?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z @ 0x18019D120 (--_G-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall NetSetup2::details::Optional<NetSetup2::FilterDriver>::~Optional<NetSetup2::FilterDriver>(
        __int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    v2 = *(void **)(a1 + 8);
    if ( v2 )
      result = std::vector<NetSetup2::Property>::`scalar deleting destructor'(v2);
    *(_BYTE *)(a1 + 40) = 0;
  }
  return result;
}
