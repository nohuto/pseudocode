/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@QEAU123@1AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180047F9C
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU234@@Z @ 0x180046DE4 (--$_Emplace_reallocate@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndp.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EndpointTypeState *,Microsoft::Diagnostics::EndpointTypeState *,std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
        __int64 a1,
        __int64 a2,
        _WORD *a3)
{
  _WORD *v3; // r10
  _WORD *v4; // r9
  __int64 v5; // r8
  __int64 v6; // rcx

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = a3 + 8;
    v5 = a1 + 16;
    do
    {
      *v3 = *(_WORD *)(v5 - 16);
      v3 += 76;
      *((_QWORD *)v4 - 1) = 0LL;
      *(_QWORD *)v4 = 0LL;
      *((_QWORD *)v4 - 1) = *(_QWORD *)(v5 - 8);
      *(_QWORD *)v4 = *(_QWORD *)v5;
      *(_QWORD *)(v5 - 8) = 0LL;
      *(_QWORD *)v5 = 0LL;
      *((_QWORD *)v4 + 3) = 0LL;
      *((_QWORD *)v4 + 4) = 0LL;
      *(_OWORD *)(v4 + 4) = *(_OWORD *)(v5 + 8);
      *(_OWORD *)(v4 + 12) = *(_OWORD *)(v5 + 24);
      *(_QWORD *)(v5 + 24) = 0LL;
      *(_QWORD *)(v5 + 32) = 7LL;
      *(_WORD *)(v5 + 8) = 0;
      *((_QWORD *)v4 + 7) = 0LL;
      *((_QWORD *)v4 + 8) = 0LL;
      *(_OWORD *)(v4 + 20) = *(_OWORD *)(v5 + 40);
      *(_OWORD *)(v4 + 28) = *(_OWORD *)(v5 + 56);
      *(_QWORD *)(v5 + 56) = 0LL;
      *(_QWORD *)(v5 + 64) = 7LL;
      *(_WORD *)(v5 + 40) = 0;
      *(_OWORD *)(v4 + 36) = *(_OWORD *)(v5 + 72);
      *((_QWORD *)v4 + 13) = 0LL;
      *((_QWORD *)v4 + 14) = 0LL;
      *(_OWORD *)(v4 + 44) = *(_OWORD *)(v5 + 88);
      *(_OWORD *)(v4 + 52) = *(_OWORD *)(v5 + 104);
      *(_QWORD *)(v5 + 104) = 0LL;
      *(_QWORD *)(v5 + 112) = 7LL;
      *(_WORD *)(v5 + 88) = 0;
      *((_DWORD *)v4 + 30) = *(_DWORD *)(v5 + 120);
      v6 = *(_QWORD *)(v5 + 128);
      v5 += 152LL;
      *((_QWORD *)v4 + 16) = v6;
      v4 += 76;
    }
    while ( v5 - 16 != a2 );
  }
  return v3;
}
