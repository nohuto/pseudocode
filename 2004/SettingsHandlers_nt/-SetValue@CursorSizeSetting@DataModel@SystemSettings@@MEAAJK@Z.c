/*
 * XREFs of ?SetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18006A240
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z @ 0x180068304 (-SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CursorSizeSetting::SetValue(
        SystemSettings::DataModel::CursorSizeSetting *this,
        int a2)
{
  SystemSettings::DataModel::CMouseCursorHelper::SetCursorSize(this, a2);
  return 0LL;
}
