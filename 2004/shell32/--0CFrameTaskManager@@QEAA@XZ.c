/*
 * XREFs of ??0CFrameTaskManager@@QEAA@XZ @ 0x1800D09C8
 * Callers:
 *     CFrameTaskManager_CreateInstance @ 0x1800D083C (CFrameTaskManager_CreateInstance.c)
 * Callees:
 *     ??0IAccessible@@QEAA@XZ @ 0x18008CB14 (--0IAccessible@@QEAA@XZ.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x1800D0A14 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CFrameTaskManager *__fastcall CFrameTaskManager::CFrameTaskManager(CFrameTaskManager *this)
{
  _QWORD *v2; // rcx
  CFrameTaskManager *result; // rax

  IAccessible::IAccessible((IAccessible *)this);
  CObjectWithSite::CObjectWithSite((CFrameTaskManager *)((char *)this + 8));
  *((_QWORD *)this + 4) = 0LL;
  *v2 = &CFrameTaskManager::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)this = &CFrameTaskManager::`vftable'{for `IFrameTaskManager'};
  result = this;
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 5) = 0LL;
  return result;
}
