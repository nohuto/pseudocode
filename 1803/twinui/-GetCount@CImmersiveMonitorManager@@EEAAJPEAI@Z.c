/*
 * XREFs of ?GetCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x18001A5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetCount(CImmersiveMonitorManager *this, unsigned int *a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // edi
  unsigned int *v6; // rax

  v3 = 0;
  *a2 = 0;
  AcquireSRWLockShared(&SRWLock);
  v5 = *((_BYTE *)this + 272) == 0 ? 0x8007139F : 0;
  if ( *((_BYTE *)this + 272) )
  {
    v6 = (unsigned int *)*((_QWORD *)this + 17);
    if ( v6 )
      v3 = *v6;
    *a2 = v3;
  }
  ReleaseSRWLockShared(&SRWLock);
  return v5;
}
