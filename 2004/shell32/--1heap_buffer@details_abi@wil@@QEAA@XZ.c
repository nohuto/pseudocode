/*
 * XREFs of ??1heap_buffer@details_abi@wil@@QEAA@XZ @ 0x1801C2324
 * Callers:
 *     _wil::details_abi::RawUsageIndex::RecordUsage_::_1_::dtor$0 @ 0x18013B0AE (_wil--details_abi--RawUsageIndex--RecordUsage_--_1_--dtor$0.c)
 *     _wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::operator()_::_1_::dtor$0 @ 0x18013B0C0 (_wistd--__function--__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigne.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall wil::details_abi::heap_buffer::~heap_buffer(wil::details_abi::heap_buffer *this, void *a2)
{
  DirectUI *v2; // rax

  v2 = (DirectUI *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    DirectUI::HFree(v2, a2);
}
