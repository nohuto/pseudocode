/*
 * XREFs of DequeueFdoExt @ 0x1C00157D0
 * Callers:
 *     HidpAddDevice @ 0x1C002C430 (HidpAddDevice.c)
 *     HidpCleanUpFdo @ 0x1C00331C0 (HidpCleanUpFdo.c)
 * Callees:
 *     <none>
 */

void __fastcall DequeueFdoExt(__int64 a1)
{
  KIRQL v2; // al
  void (__fastcall *DeferredRoutine)(_KDPC *, void *, void *, void *); // rdx
  _QWORD *v4; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  DeferredRoutine = WPP_MAIN_CB.Dpc.DeferredRoutine;
  if ( (void (__fastcall *)(_KDPC *, void *, void *, void *))a1 == WPP_MAIN_CB.Dpc.DeferredRoutine )
  {
    WPP_MAIN_CB.Dpc.DeferredRoutine = *(void (__fastcall **)(_KDPC *, void *, void *, void *))(a1 + 424);
  }
  else
  {
    while ( DeferredRoutine )
    {
      v4 = (_QWORD *)((char *)DeferredRoutine + 424);
      DeferredRoutine = (void (__fastcall *)(_KDPC *, void *, void *, void *))*((_QWORD *)DeferredRoutine + 53);
      if ( DeferredRoutine == (void (__fastcall *)(_KDPC *, void *, void *, void *))a1 )
      {
        *v4 = *(_QWORD *)(a1 + 424);
        break;
      }
    }
  }
  *(_QWORD *)(a1 + 424) = 0LL;
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v2);
}
