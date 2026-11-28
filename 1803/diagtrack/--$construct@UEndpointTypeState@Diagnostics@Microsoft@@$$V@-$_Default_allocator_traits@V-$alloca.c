/*
 * XREFs of ??$construct@UEndpointTypeState@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x18005651C
 * Callers:
 *     ??$emplace_back@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUEndpointTypeState@Diagnostics@Microsoft@@XZ @ 0x180056750 (--$emplace_back@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTyp.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::construct<Microsoft::Diagnostics::EndpointTypeState,>(
        __int64 a1,
        _WORD *a2)
{
  __int64 result; // rax

  memset_0(a2, 0, 0x98uLL);
  *a2 = 0;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 5) = 0LL;
  result = 7LL;
  *((_QWORD *)a2 + 6) = 7LL;
  a2[12] = 0;
  *((_QWORD *)a2 + 9) = 0LL;
  *((_QWORD *)a2 + 10) = 7LL;
  a2[28] = 0;
  *((_QWORD *)a2 + 15) = 0LL;
  *((_QWORD *)a2 + 16) = 7LL;
  a2[52] = 0;
  *((_DWORD *)a2 + 34) = 0;
  *((_QWORD *)a2 + 18) = 0LL;
  return result;
}
