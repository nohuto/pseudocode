/*
 * XREFs of ??0CAutoplayUIManager@@QEAA@XZ @ 0x18004611C
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayUIManager__ @ 0x1800044D0 (_dynamic_initializer_for__g_AutoplayUIManager__.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoplayUIManager::CAutoplayUIManager(CAutoplayUIManager *this)
{
  g_AutoplayUIManager._cdpaUIData.m_hdpa = 0LL;
  InitializeCriticalSection(&g_AutoplayUIManager._csUIData);
  g_AutoplayUIManager._szExclusiveDriveOrDeviceID[0] = 0;
}
