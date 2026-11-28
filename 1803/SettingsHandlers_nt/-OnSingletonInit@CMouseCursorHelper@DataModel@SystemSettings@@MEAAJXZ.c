/*
 * XREFs of ?OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BA520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::OnSingletonInit(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  return SystemSettings::DataModel::CMouseCursorHelper::_RetrieveActiveCursorScheme(this);
}
