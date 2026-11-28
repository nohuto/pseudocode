/*
 * XREFs of HidpEtwRundown @ 0x1C000BE40
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C0006570 (McGenControlCallbackV2.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     McTemplateK0 @ 0x1C000DC10 (McTemplateK0.c)
 *     McTemplateK0phhhqb @ 0x1C000DC50 (McTemplateK0phhhqb.c)
 */

__int64 HidpEtwRundown()
{
  __int64 v0; // rcx
  KIRQL v1; // al
  int v2; // edx
  void *SystemArgument1; // rbx
  KIRQL v4; // di
  __int64 v5; // rcx
  __int64 result; // rax
  GUID v7; // [rsp+50h] [rbp-28h] BYREF

  *(_QWORD *)&v7.Data1 = 0LL;
  *(_QWORD *)v7.Data4 = 0LL;
  EtwActivityIdControl(3u, &v7);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0(v0, &HIDCLASS_ETW_EVENT_RUNDOWN_START, &v7);
  v1 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  SystemArgument1 = WPP_MAIN_CB.Dpc.SystemArgument1;
  v4 = v1;
  while ( SystemArgument1 )
  {
    if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
      McTemplateK0phhhqb(
        *((_DWORD *)SystemArgument1 + 18),
        v2,
        (unsigned int)&v7,
        *(_QWORD *)SystemArgument1,
        *((_WORD *)SystemArgument1 + 16),
        *((_WORD *)SystemArgument1 + 17),
        *((_WORD *)SystemArgument1 + 18),
        *((_DWORD *)SystemArgument1 + 18),
        *((_QWORD *)SystemArgument1 + 8));
    SystemArgument1 = (void *)*((_QWORD *)SystemArgument1 + 53);
  }
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v4);
  result = WPP_MAIN_CB.AlignmentRequirement;
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    return McTemplateK0(v5, &HIDCLASS_ETW_EVENT_RUNDOWN_COMPLETE, &v7);
  return result;
}
