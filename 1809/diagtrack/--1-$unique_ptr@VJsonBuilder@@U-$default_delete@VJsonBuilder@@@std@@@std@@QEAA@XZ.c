/*
 * XREFs of ??1?$unique_ptr@VJsonBuilder@@U?$default_delete@VJsonBuilder@@@std@@@std@@QEAA@XZ @ 0x180121B1C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$7 @ 0x180121AD8 (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$7.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall std::unique_ptr<JsonBuilder>::~unique_ptr<JsonBuilder>(void ***a1)
{
  void **v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    JsonInternal::PodVectorBase::Deallocate(*v1);
    operator delete(v1, (const struct std::nothrow_t *)0x18);
  }
}
