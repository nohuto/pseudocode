/*
 * XREFs of ?s_OnNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@CAXPEAXPEBUNCA_STATUS_EVENT_@@@Z @ 0x1800F0530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CDirectAccessListener::s_OnNCAEvent(
        SystemSettings::DataModel::CDirectAccessListener *a1,
        const struct NCA_STATUS_EVENT_ *a2)
{
  SystemSettings::DataModel::CDirectAccessListener::_HandleNCAEvent(a1, a2);
}
