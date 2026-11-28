/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointTypeState@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800561FC
 * Callers:
 *     ??$emplace_back@$$V@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUEndpointTypeState@Diagnostics@Microsoft@@XZ @ 0x180056750 (--$emplace_back@$$V@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTyp.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EndpointTypeState *,Microsoft::Diagnostics::EndpointTypeState *,std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
        char *a1,
        char *a2,
        _WORD *a3)
{
  _WORD *v3; // r9
  _WORD *v4; // r10
  __int64 v5; // rcx
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h]

  v7 = (__int64)a3;
  v8 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 16;
      v4 = a3 + 8;
      v5 = a1 - (char *)a3 - 16;
      do
      {
        *a3 = *(_WORD *)((char *)v4 + v5);
        *((_QWORD *)v4 - 1) = 0LL;
        *(_QWORD *)v4 = 0LL;
        *((_QWORD *)v4 - 1) = *((_QWORD *)v3 - 1);
        *(_QWORD *)v4 = *(_QWORD *)v3;
        *((_QWORD *)v3 - 1) = 0LL;
        *(_QWORD *)v3 = 0LL;
        *((_QWORD *)v4 + 3) = 0LL;
        *((_QWORD *)v4 + 4) = 0LL;
        *(_OWORD *)(v4 + 4) = *(_OWORD *)(v3 + 4);
        *(_OWORD *)(v4 + 12) = *(_OWORD *)(v3 + 12);
        *((_QWORD *)v3 + 3) = 0LL;
        *((_QWORD *)v3 + 4) = 7LL;
        v3[4] = 0;
        *((_QWORD *)v4 + 7) = 0LL;
        *((_QWORD *)v4 + 8) = 0LL;
        *(_OWORD *)(v4 + 20) = *(_OWORD *)(v3 + 20);
        *(_OWORD *)(v4 + 28) = *(_OWORD *)(v3 + 28);
        *((_QWORD *)v3 + 7) = 0LL;
        *((_QWORD *)v3 + 8) = 7LL;
        v3[20] = 0;
        *(_OWORD *)(v4 + 36) = *(_OWORD *)(v3 + 36);
        *((_QWORD *)v4 + 13) = 0LL;
        *((_QWORD *)v4 + 14) = 0LL;
        *(_OWORD *)(v4 + 44) = *(_OWORD *)(v3 + 44);
        *(_OWORD *)(v4 + 52) = *(_OWORD *)(v3 + 52);
        *((_QWORD *)v3 + 13) = 0LL;
        *((_QWORD *)v3 + 14) = 7LL;
        v3[44] = 0;
        *((_DWORD *)v4 + 30) = *((_DWORD *)v3 + 30);
        *((_QWORD *)v4 + 16) = *((_QWORD *)v3 + 16);
        a3 += 76;
        v7 = (__int64)a3;
        v4 += 76;
        v3 += 76;
      }
      while ( (char *)v4 + v5 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(v8, v7);
    throw;
  }
  return a3;
}
