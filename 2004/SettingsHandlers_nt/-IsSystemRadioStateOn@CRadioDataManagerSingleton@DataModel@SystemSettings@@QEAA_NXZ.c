/*
 * XREFs of ?IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180165550
 * Callers:
 *     ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801649B0 (-get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  bool v1; // bl

  EnterCriticalSection(&stru_1803960C0);
  v1 = dword_1803960E8 != 0;
  LeaveCriticalSection(&stru_1803960C0);
  return v1;
}
