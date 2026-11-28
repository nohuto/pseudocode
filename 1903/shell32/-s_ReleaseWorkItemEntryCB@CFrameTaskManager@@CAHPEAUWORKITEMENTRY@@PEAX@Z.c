/*
 * XREFs of ?s_ReleaseWorkItemEntryCB@CFrameTaskManager@@CAHPEAUWORKITEMENTRY@@PEAX@Z @ 0x1804ECE20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTaskManager::s_ReleaseWorkItemEntryCB(_QWORD *p, void *pData)
{
  (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)*p + 16LL))(*p, pData);
  return 1LL;
}
