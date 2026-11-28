/*
 * XREFs of ??1?$unique_ptr@VJsonBuilder@@U?$default_delete@VJsonBuilder@@@std@@@std@@QEAA@XZ @ 0x180121AB8
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$7 @ 0x180121A54 (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState_::_1_::dtor$1 @ 0x1801412D9 (_Microsoft--Diagnostics--EscalationWorkItemState--EscalationWorkItemState_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall std::unique_ptr<JsonBuilder>::~unique_ptr<JsonBuilder>(void ***a1)
{
  void **v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    JsonInternal::PodVectorBase::Deallocate(*v1);
    operator delete(v1);
  }
}
