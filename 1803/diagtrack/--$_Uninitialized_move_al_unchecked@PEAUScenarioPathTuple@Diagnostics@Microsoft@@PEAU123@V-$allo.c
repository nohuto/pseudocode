/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800F2A98
 * Callers:
 *     ??$emplace_back@AEAVTriggerLatency@Diagnostics@Microsoft@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUUploadWorkDefinition@Diagnostics@Microsoft@@AEAVTriggerLatency@34@@Z @ 0x1800568AC (--$emplace_back@AEAVTriggerLatency@Diagnostics@Microsoft@@@-$vector@UUploadWorkDefinition@Diagno.c)
 *     ??$emplace_back@AEAEEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioPathTuple@Diagnostics@Microsoft@@AEAE$$QEAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800F2E74 (--$emplace_back@AEAEEAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ScenarioPathTuple *,Microsoft::Diagnostics::ScenarioPathTuple *,std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>(
        _QWORD *a1,
        _QWORD *a2,
        _BYTE *a3)
{
  _QWORD *v3; // r10
  _QWORD *v4; // r9
  __int64 v5; // rcx
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h]

  v7 = (__int64)a3;
  v8 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 4;
      v4 = a3 + 32;
      v5 = (char *)a1 - a3 - 32;
      do
      {
        *a3 = *((_BYTE *)v4 + v5);
        *((_BYTE *)v4 - 31) = *((_BYTE *)v3 - 31);
        *(v4 - 1) = 0LL;
        *v4 = 0LL;
        *(_OWORD *)(v4 - 3) = *(_OWORD *)(v3 - 3);
        *(_OWORD *)(v4 - 1) = *(_OWORD *)(v3 - 1);
        *(v3 - 1) = 0LL;
        *v3 = 7LL;
        *((_WORD *)v3 - 12) = 0;
        a3 += 40;
        v7 = (__int64)a3;
        v4 += 5;
        v3 += 5;
      }
      while ( (_QWORD *)((char *)v4 + v5) != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(v8, v7);
    throw;
  }
  return a3;
}
