/*
 * XREFs of ?_Tidy@?$vector@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x1801169B4
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@0@0AEAV?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18010E6CC (--$_Destroy_range@V-$allocator@V-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default_delete@.c)
 *     ??$destroy@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@?$_Default_allocator_traits@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18010ED58 (--$destroy@V-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default_delete@VStateDef@Diagnostic.c)
 *     ??1?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18010F754 (--1-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default_delete@VStateDef@Diagnostics@Microso.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x180116924 (-_Tidy@-$vector@V-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default_delete@VStateDef@Diagn.c)
 *     ?Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@_NPEAVParsingErrorInfo@23@@Z @ 0x1801193A0 (-Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PE.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18011AA50 (-_Change_array@-$vector@V-$unique_ptr@VStateDef@Diagnostics@Microsoft@@U-$default_delete@VStateD.c)
 *     ??0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011B618 (--0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x18011B920 (-Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010FB5C (--1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>::_Tidy(__int64 a1)
{
  Microsoft::Diagnostics::TransitionDef **v1; // rbx
  Microsoft::Diagnostics::TransitionDef **v3; // rbp
  Microsoft::Diagnostics::TransitionDef *v4; // rsi

  v1 = *(Microsoft::Diagnostics::TransitionDef ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(Microsoft::Diagnostics::TransitionDef ***)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        v4 = *v1;
        if ( *v1 )
        {
          Microsoft::Diagnostics::TransitionDef::~TransitionDef(*v1);
          operator delete(v4);
        }
        ++v1;
      }
      while ( v1 != v3 );
      v1 = *(Microsoft::Diagnostics::TransitionDef ***)a1;
    }
    std::_Deallocate((char *)v1, (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v1) >> 3, 8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
