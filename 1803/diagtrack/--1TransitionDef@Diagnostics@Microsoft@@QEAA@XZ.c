/*
 * XREFs of ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010FB5C
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@0@0AEAV?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18010E720 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_de.c)
 *     ??$destroy@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@?$_Default_allocator_traits@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18010ED84 (--$destroy@V-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VTransitionDef@.c)
 *     ??1?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18010F780 (--1-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VTransitionDef@Diagnosti.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x1801169B4 (-_Tidy@-$vector@V-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VTransitio.c)
 *     ?Parse@StateDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@PEAVParsingErrorInfo@23@@Z @ 0x18011DA7C (-Parse@StateDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVSce.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18011DD90 (-_Change_array@-$vector@V-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VT.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18015C868 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::~TransitionDef(Microsoft::Diagnostics::TransitionDef *this)
{
  char *v1; // rdi
  char *v3; // rsi
  char *v4; // rcx

  v1 = (char *)*((_QWORD *)this + 10);
  if ( v1 )
  {
    v3 = (char *)*((_QWORD *)this + 11);
    if ( v1 != v3 )
    {
      do
      {
        std::vector<ValueTypePair>::_Tidy(v1);
        v1 += 32;
      }
      while ( v1 != v3 );
      v1 = (char *)*((_QWORD *)this + 10);
    }
    std::_Deallocate(v1, (__int64)(*((_QWORD *)this + 12) - (_QWORD)v1) >> 5, 0x20uLL);
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  v4 = (char *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    std::_Deallocate(v4, (__int64)(*((_QWORD *)this + 9) - (_QWORD)v4) >> 4, 0x10uLL);
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)this);
}
