/*
 * XREFs of ??_ECSyncIntegrationManager@@EAEPAXI@Z @ 0x69CFB420
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSyncIntegrationManager@@EAE@XZ @ 0x69CFB367 (--1CSyncIntegrationManager@@EAE@XZ.c)
 */

CSyncIntegrationManager *__thiscall CSyncIntegrationManager::`vector deleting destructor'(
        CSyncIntegrationManager *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  CSyncIntegrationManager::~CSyncIntegrationManager(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
