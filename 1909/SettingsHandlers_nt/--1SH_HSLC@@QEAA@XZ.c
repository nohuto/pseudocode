/*
 * XREFs of ??1SH_HSLC@@QEAA@XZ @ 0x1800EEB0C
 * Callers:
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800F3488 (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     _SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault_::_1_::dtor$0 @ 0x1800F355F (_SystemSettings--DataModel--CActivationStateSingleton--IsPKeyDefault_--_1_--dtor$0.c)
 *     _CLicensingPage::Activate_::_1_::dtor$0 @ 0x1800F7B90 (_CLicensingPage--Activate_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall SH_HSLC::~SH_HSLC(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    SLClose(v2);
    *this = 0LL;
  }
}
