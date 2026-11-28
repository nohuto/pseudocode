/*
 * XREFs of ?find_last_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z @ 0x18003C168
 * Callers:
 *     _lambda_5cc277d58c21f368780aa12a87db7796_::operator() @ 0x180013708 (_lambda_5cc277d58c21f368780aa12a87db7796_--operator().c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x18001A5C0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find_last_of(__int64 a1, __int16 a2)
{
  _WORD *v2; // rax

  v2 = (_WORD *)a1;
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    v2 = *(_WORD **)a1;
  return std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v2, *(_QWORD *)(a1 + 16), 0xFFFFFFFFFFFFFFFFuLL, a2);
}
