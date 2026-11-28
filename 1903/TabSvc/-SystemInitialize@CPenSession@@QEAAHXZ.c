/*
 * XREFs of ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x1800068A0
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006130 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006CE0 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180006B60 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001CA30 (WPP_SF_sD.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x18001ED7C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     WPP_SF_sSd @ 0x18001F05C (WPP_SF_sSd.c)
 */

_BOOL8 __fastcall CPenSession::SystemInitialize(CPenSession *this)
{
  signed int v2; // edi
  PSECURITY_DESCRIPTOR v4; // r14
  unsigned int v5; // esi
  void *v6; // rdi
  unsigned int v7; // r8d
  NTSTATUS v8; // eax
  int v9; // r8d
  HANDLE v10; // rax
  PSECURITY_DESCRIPTOR v11; // r14
  unsigned int v12; // esi
  void *v13; // rdi
  unsigned int v14; // r8d
  NTSTATUS v15; // eax
  int v16; // r8d
  HANDLE v17; // rax
  signed int LastError; // eax
  signed int v19; // eax
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-9h] BYREF
  HANDLE EventHandle; // [rsp+B8h] [rbp+67h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+C0h] [rbp+6Fh] BYREF

  v2 = 0;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13,
      (unsigned int)&WPP_ddc9548187dc3575ba19672f4082d490_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::SystemInitialize",
      *((_DWORD *)this + 1));
  if ( !*((_QWORD *)this + 4) )
  {
    SecurityDescriptor = 0LL;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
            L"O:SYG:SYD:(A;;0x1F0003;;;SY)",
            1u,
            &SecurityDescriptor,
            0LL) )
    {
      v2 = -2147467259;
LABEL_37:
      LocalFree(SecurityDescriptor);
      goto LABEL_6;
    }
    v4 = SecurityDescriptor;
    v5 = *((_DWORD *)this + 1);
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16LL,
        &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
        "PENSERVICE_CreateEventInSession");
    }
    EventHandle = 0LL;
    v6 = _OpenSessionDirectory(v5);
    if ( v6 )
    {
      RtlInitUnicodeString(&DestinationString, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request2");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = v6;
      ObjectAttributes.Attributes = 0;
      ObjectAttributes.SecurityDescriptor = v4;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      v8 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
      if ( v8 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        {
          WPP_SF_sSd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            17,
            v9,
            (unsigned int)"PENSERVICE_CreateEventInSession",
            (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request2",
            v8);
        }
        EventHandle = 0LL;
      }
      NtClose(v6);
    }
    v10 = EventHandle;
    if ( !EventHandle )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          18LL,
          &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
          "PENSERVICE_CreateEventInSession");
      v10 = OpenEventInSession(v5, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request2", v7);
      EventHandle = v10;
    }
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        19LL,
        &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
        "PENSERVICE_CreateEventInSession");
      v10 = EventHandle;
    }
    *((_QWORD *)this + 4) = v10;
    if ( v10 )
    {
      v2 = 0;
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
        v2 = (unsigned __int16)LastError | 0x80070000;
      if ( v2 < 0 )
        goto LABEL_37;
    }
    LocalFree(SecurityDescriptor);
  }
  if ( !*((_QWORD *)this + 6) )
  {
    SecurityDescriptor = 0LL;
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
           L"O:SYG:SYD:(A;;0x1F0003;;;SY)",
           1u,
           &SecurityDescriptor,
           0LL) )
    {
      v11 = SecurityDescriptor;
      v12 = *((_DWORD *)this + 1);
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          16LL,
          &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
          "PENSERVICE_CreateEventInSession");
      }
      EventHandle = 0LL;
      v13 = _OpenSessionDirectory(v12);
      if ( v13 )
      {
        RtlInitUnicodeString(&DestinationString, L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sdl");
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = v13;
        ObjectAttributes.Attributes = 0;
        ObjectAttributes.SecurityDescriptor = v11;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        v15 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
        if ( v15 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          {
            WPP_SF_sSd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              17,
              v16,
              (unsigned int)"PENSERVICE_CreateEventInSession",
              (__int64)L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sdl",
              v15);
          }
          EventHandle = 0LL;
        }
        NtClose(v13);
      }
      v17 = EventHandle;
      if ( !EventHandle )
      {
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            18LL,
            &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
            "PENSERVICE_CreateEventInSession");
        }
        v17 = OpenEventInSession(v12, L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sdl", v14);
        EventHandle = v17;
      }
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          19LL,
          &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
          "PENSERVICE_CreateEventInSession");
        v17 = EventHandle;
      }
      *((_QWORD *)this + 6) = v17;
      if ( v17 )
      {
        v2 = 0;
      }
      else
      {
        v19 = GetLastError();
        v2 = v19;
        if ( v19 > 0 )
          v2 = (unsigned __int16)v19 | 0x80070000;
      }
    }
    else
    {
      v2 = -2147467259;
    }
    goto LABEL_37;
  }
LABEL_6:
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14,
      (unsigned int)&WPP_ddc9548187dc3575ba19672f4082d490_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::SystemInitialize",
      v2);
  return v2 >= 0;
}
