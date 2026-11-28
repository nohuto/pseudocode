/*
 * XREFs of ??_GCFrameTaskManager@@EAEPAXI@Z @ 0x69CB7DA6
 * Callers:
 *     ??_ECFrameTaskManager@@G3AEPAXI@Z @ 0x699B4180 (--_ECFrameTaskManager@@G3AEPAXI@Z.c)
 * Callees:
 *     ??1CFrameTaskManager@@EAE@XZ @ 0x698B18D8 (--1CFrameTaskManager@@EAE@XZ.c)
 */

CFrameTaskManager *__thiscall CFrameTaskManager::`scalar deleting destructor'(CFrameTaskManager *this, char a2)
{
  HANDLE ProcessHeap; // eax

  CFrameTaskManager::~CFrameTaskManager(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
