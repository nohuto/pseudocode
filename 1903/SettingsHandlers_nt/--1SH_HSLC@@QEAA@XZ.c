/*
 * XREFs of ??1SH_HSLC@@QEAA@XZ @ 0x1800EE13C
 * Callers:
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800F2AB8 (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     _SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault_::_1_::dtor$0 @ 0x1800F2B8F (_SystemSettings--DataModel--CActivationStateSingleton--IsPKeyDefault_--_1_--dtor$0.c)
 *     _CLicensingPage::Activate_::_1_::dtor$0 @ 0x1800F71B0 (_CLicensingPage--Activate_--_1_--dtor$0.c)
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
