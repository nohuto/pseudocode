/*
 * XREFs of ?Notify@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4AccountImageEvent@23@@Z @ 0x1801ACFD0
 * Callers:
 *     _lambda_3437777eb2e70ccafaa79c33effb664d_::operator() @ 0x180070A5C (_lambda_3437777eb2e70ccafaa79c33effb664d_--operator().c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_Notify__lambda_2880b5f102bccd2b5c977f3d892df2ad___ @ 0x1801AA7C4 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--AccountImageEvent_--.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Notify(
        __int64 a1,
        unsigned int *a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_Notify__lambda_2880b5f102bccd2b5c977f3d892df2ad___(
    a1,
    &v2);
}
