/*
 * XREFs of ?IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801650B0
 * Callers:
 *     ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180164510 (-get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  bool v1; // bl

  EnterCriticalSection(&stru_18039B1F0);
  v1 = dword_18039B218 != 0;
  LeaveCriticalSection(&stru_18039B1F0);
  return v1;
}
