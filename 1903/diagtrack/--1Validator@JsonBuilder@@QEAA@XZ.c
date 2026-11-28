/*
 * XREFs of ??1Validator@JsonBuilder@@QEAA@XZ @ 0x1801F75A8
 * Callers:
 *     _JsonBuilder::ValidateData_::_1_::dtor$0 @ 0x1801F7E36 (_JsonBuilder--ValidateData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::Validator::~Validator(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(this[2]);
}
