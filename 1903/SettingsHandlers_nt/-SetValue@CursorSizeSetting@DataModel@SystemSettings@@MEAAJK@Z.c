/*
 * XREFs of ?SetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18003B540
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z @ 0x18003B190 (-SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CursorSizeSetting::SetValue(
        SystemSettings::DataModel::CursorSizeSetting *this,
        unsigned int a2)
{
  SystemSettings::DataModel::CMouseCursorHelper::SetCursorSize(this, a2);
  return 0LL;
}
