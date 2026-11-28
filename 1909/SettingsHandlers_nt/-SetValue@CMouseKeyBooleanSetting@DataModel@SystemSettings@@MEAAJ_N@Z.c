/*
 * XREFs of ?SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E20E0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x180037AA4 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 *     ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E9FF0 (-SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CMouseKeyBooleanSetting *this,
        char a2)
{
  int v4; // edi

  v4 = SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(this, a2);
  if ( v4 >= 0 && *(_DWORD *)(*((_QWORD *)this + 11) + 44LL) == 1 && byte_180366C08 != a2 )
  {
    byte_180366C08 = a2;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&qword_180366B60);
  }
  return (unsigned int)v4;
}
