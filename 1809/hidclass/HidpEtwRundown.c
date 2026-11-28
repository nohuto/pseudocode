/*
 * XREFs of HidpEtwRundown @ 0x1C0015C28
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C0012800 (McGenControlCallbackV2.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     McTemplateK0 @ 0x1C0016894 (McTemplateK0.c)
 *     McTemplateK0phhhqbr4 @ 0x1C00168D4 (McTemplateK0phhhqbr4.c)
 */

void HidpEtwRundown()
{
  __int64 v0; // rcx
  KIRQL v1; // al
  int v2; // edx
  void (__fastcall *DeferredRoutine)(_KDPC *, void *, void *, void *); // rbx
  KIRQL v4; // di
  __int64 v5; // rcx
  GUID v6; // [rsp+50h] [rbp-28h] BYREF

  *(_QWORD *)&v6.Data1 = 0LL;
  *(_QWORD *)v6.Data4 = 0LL;
  EtwActivityIdControl(3u, &v6);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0(v0, &HIDCLASS_ETW_EVENT_RUNDOWN_START, &v6);
  v1 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  DeferredRoutine = WPP_MAIN_CB.Dpc.DeferredRoutine;
  v4 = v1;
  while ( DeferredRoutine )
  {
    if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
      McTemplateK0phhhqbr4(
        *((_DWORD *)DeferredRoutine + 18),
        v2,
        (unsigned int)&v6,
        *(_QWORD *)DeferredRoutine,
        *((_WORD *)DeferredRoutine + 16),
        *((_WORD *)DeferredRoutine + 17),
        *((_WORD *)DeferredRoutine + 18),
        *((_DWORD *)DeferredRoutine + 18),
        *((_QWORD *)DeferredRoutine + 8));
    DeferredRoutine = (void (__fastcall *)(_KDPC *, void *, void *, void *))*((_QWORD *)DeferredRoutine + 53);
  }
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v4);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0(v5, &HIDCLASS_ETW_EVENT_RUNDOWN_COMPLETE, &v6);
}
