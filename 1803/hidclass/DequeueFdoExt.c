/*
 * XREFs of DequeueFdoExt @ 0x1C000B840
 * Callers:
 *     HidpAddDevice @ 0x1C0029CE0 (HidpAddDevice.c)
 *     HidpCleanUpFdo @ 0x1C002A370 (HidpCleanUpFdo.c)
 * Callees:
 *     <none>
 */

void __fastcall DequeueFdoExt(void **a1)
{
  KIRQL v2; // al
  void **SystemArgument1; // rdx
  _QWORD *v4; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  SystemArgument1 = (void **)WPP_MAIN_CB.Dpc.SystemArgument1;
  if ( a1 == WPP_MAIN_CB.Dpc.SystemArgument1 )
  {
    WPP_MAIN_CB.Dpc.SystemArgument1 = a1[53];
  }
  else
  {
    while ( SystemArgument1 )
    {
      v4 = SystemArgument1 + 53;
      SystemArgument1 = (void **)SystemArgument1[53];
      if ( SystemArgument1 == a1 )
      {
        *v4 = a1[53];
        break;
      }
    }
  }
  a1[53] = 0LL;
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v2);
}
