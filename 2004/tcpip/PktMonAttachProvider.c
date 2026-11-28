/*
 * XREFs of PktMonAttachProvider @ 0x1C01B33F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PktMonAttachProvider(HANDLE NmrBindingHandle, PVOID ClientBindingContext)
{
  unsigned int v4; // ebx
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  ProviderBindingContext = 0LL;
  if ( *((_QWORD *)&xmmword_1C0206E58 + 1) )
  {
    v4 = -1073741127;
  }
  else
  {
    if ( RunRef )
    {
      ExReInitializeRundownProtectionCacheAware(RunRef);
    }
    else
    {
      RunRef = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x72644D50u);
      if ( !RunRef )
        return (unsigned int)-1073741801;
    }
    v4 = NmrClientAttachProvider(
           NmrBindingHandle,
           ClientBindingContext,
           &PktMonClientDispatch,
           &ProviderBindingContext,
           (const void **)&xmmword_1C0206E58 + 1);
    if ( !v4 )
    {
      KeWaitForSingleObject(&PktMonCompMutex, Executive, 0, 0, 0LL);
      *(_QWORD *)&xmmword_1C0206E58 = ProviderBindingContext;
      ((void (*)(void))qword_1C0206E48)();
      KeReleaseMutex(&PktMonCompMutex, 0);
      return v4;
    }
  }
  if ( RunRef )
  {
    ExFreeCacheAwareRundownProtection(RunRef);
    RunRef = 0LL;
  }
  return v4;
}
