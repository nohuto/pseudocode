/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800A7E40
 * Callers:
 *     std::vector_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties___::_Resize__lambda_49da04c3b91be5cbff70bf9a5390babf___ @ 0x1800A7CDC (std--vector_Microsoft--Diagnostics--Utils--LoggerEventTraceProperties_std--allocator_Microsoft--.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *,Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *,std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(
        _OWORD *a1,
        _OWORD *a2,
        __int64 a3)
{
  __int64 v4; // r8
  _OWORD *v5; // rax
  __int64 v6; // r10

  try
  {
    for ( ; a1 != a2; a1 = (_OWORD *)((char *)a1 + 4216) )
    {
      v4 = a3;
      v5 = a1;
      v6 = 32LL;
      do
      {
        *(_OWORD *)v4 = *v5;
        *(_OWORD *)(v4 + 16) = v5[1];
        *(_OWORD *)(v4 + 32) = v5[2];
        *(_OWORD *)(v4 + 48) = v5[3];
        *(_OWORD *)(v4 + 64) = v5[4];
        *(_OWORD *)(v4 + 80) = v5[5];
        *(_OWORD *)(v4 + 96) = v5[6];
        v4 += 128LL;
        *(_OWORD *)(v4 - 16) = v5[7];
        v5 += 8;
        --v6;
      }
      while ( v6 );
      *(_OWORD *)v4 = *v5;
      *(_OWORD *)(v4 + 16) = v5[1];
      *(_OWORD *)(v4 + 32) = v5[2];
      *(_OWORD *)(v4 + 48) = v5[3];
      *(_OWORD *)(v4 + 64) = v5[4];
      *(_OWORD *)(v4 + 80) = v5[5];
      *(_OWORD *)(v4 + 96) = v5[6];
      *(_QWORD *)(v4 + 112) = *((_QWORD *)v5 + 14);
      a3 += 4216LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
