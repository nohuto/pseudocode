/*
 * XREFs of ?RecordCache@StateCache@@QEAAXPEAXKAEBUCloudFileSelectionCharacteristics@@@Z @ 0x1803C0A0C
 * Callers:
 *     ?EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x1803BF7E0 (-EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSel.c)
 * Callees:
 *     <none>
 */

void __fastcall StateCache::RecordCache(
        RTL_SRWLOCK *this,
        void *a2,
        int a3,
        const struct CloudFileSelectionCharacteristics *a4)
{
  RTL_SRWLOCK *v4; // rbp
  DWORD TickCount; // eax

  v4 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  LODWORD(this[2].Ptr) = a3;
  TickCount = GetTickCount();
  this[1].Ptr = a2;
  LODWORD(this[3].Ptr) = TickCount;
  WORD2(this[2].Ptr) = *(_WORD *)a4;
  BYTE6(this[2].Ptr) = *((_BYTE *)a4 + 2);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
