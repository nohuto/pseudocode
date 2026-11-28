/*
 * XREFs of ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x18001FE3C
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180005F60 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180006B00 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180007AF0 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x18001FC9C (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 * Callees:
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180007870 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     WPP_SF_sSd @ 0x18002011C (WPP_SF_sSd.c)
 */

HANDLE __fastcall OpenEventInSession(unsigned int a1, PCWSTR SourceString)
{
  HANDLE v4; // rbx
  NTSTATUS v5; // eax
  int v6; // r8d
  CServiceModule *v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+98h] [rbp+28h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      (__int64)&WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
      "PENSERVICE_OpenEventInSession");
  EventHandle = 0LL;
  v4 = _OpenSessionDirectory(a1);
  if ( v4 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = v4;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = NtOpenEvent(&EventHandle, 0x1F0003u, &ObjectAttributes);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_sSd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          21,
          v6,
          (unsigned int)"PENSERVICE_OpenEventInSession",
          (__int64)SourceString,
          v5);
      EventHandle = 0LL;
    }
    NtClose(v4);
  }
  if ( EventHandle )
    goto LABEL_15;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return EventHandle;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      (__int64)&WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
      "PENSERVICE_OpenEventInSession");
LABEL_15:
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v7 + 2),
      0x17u,
      (__int64)&WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
      "PENSERVICE_OpenEventInSession");
  return EventHandle;
}
