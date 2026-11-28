/*
 * XREFs of OpenGlobalizationUserSettingsKey_ForMua @ 0x1800D1328
 * Callers:
 *     CheckGroupPolicyEnabled @ 0x180006350 (CheckGroupPolicyEnabled.c)
 *     GetUserGeoID @ 0x180017430 (GetUserGeoID.c)
 *     CreateTransientLocales @ 0x18001AA18 (CreateTransientLocales.c)
 *     OpenRegKeyForUser @ 0x180034ED0 (OpenRegKeyForUser.c)
 *     OpenRegistryInternationalKey @ 0x180044DE0 (OpenRegistryInternationalKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x18006C230 (OpenGlobalizationUserSettingsKey.c)
 *     SetTwoDigitYearInfo @ 0x1800C526C (SetTwoDigitYearInfo.c)
 *     NotifyRedirectedStringChange @ 0x1800CD2B0 (NotifyRedirectedStringChange.c)
 *     GetUserDefaultGeoName @ 0x1800CFDE0 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D018C (SetUserGeoNameAndIdHelper.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x1800D1910 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800D15FC (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey_ForMua(
        ACCESS_MASK DesiredAccess,
        PSID Sid,
        PHANDLE KeyHandle,
        _DWORD *a4)
{
  NTSTATUS appended; // ebx
  PSID *Heap; // rsi
  int v6; // r14d
  PSID v9; // rdi
  PUCHAR v11; // rax
  USHORT v12; // bx
  WCHAR *v13; // rdi
  HANDLE KeyHandlea; // [rsp+38h] [rbp-29h] BYREF
  _UNICODE_STRING Destination; // [rsp+40h] [rbp-21h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-1h] BYREF
  ULONG ResultLength; // [rsp+D0h] [rbp+6Fh] BYREF

  appended = 0;
  Heap = 0LL;
  v6 = 0;
  v9 = Sid;
  if ( Sid )
    goto LABEL_7;
  Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
  if ( Heap )
  {
    appended = ZwQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, Heap, 0x54u, &ResultLength);
    if ( appended < 0 )
      goto LABEL_26;
    v9 = *Heap;
  }
  else
  {
    appended = -1073741801;
  }
  if ( appended >= 0 )
  {
LABEL_7:
    v11 = RtlSubAuthorityCountSid(v9);
    if ( *v11 < 2u || *v11 == 5 && *RtlSubAuthoritySid(v9, 0) == 21 && *RtlSubAuthoritySid(v9, 4u) == 503 )
    {
      *a4 = 0;
      appended = -1073741514;
      v6 = 1;
    }
    if ( appended >= 0 )
    {
      appended = RtlConvertSidToUnicodeString(&UnicodeString, v9, 1u);
      if ( appended >= 0 )
      {
        v12 = UnicodeString.Length + 62;
        v13 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned __int16)(UnicodeString.Length + 62));
        if ( v13 )
        {
          Destination.Buffer = v13;
          *(_QWORD *)&Destination.Length = 0LL;
          Destination.MaximumLength = v12;
          appended = RtlAppendUnicodeToString(&Destination, L"\\Registry\\User\\");
          if ( appended >= 0 )
          {
            appended = RtlAppendUnicodeStringToString(&Destination, &UnicodeString);
            if ( appended >= 0 )
            {
              appended = RtlAppendUnicodeToString(&Destination, L"\\International");
              if ( appended >= 0 )
              {
                ObjectAttributes.RootDirectory = 0LL;
                ObjectAttributes.ObjectName = &Destination;
                ObjectAttributes.Length = 48;
                ObjectAttributes.Attributes = 576;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                if ( ZwOpenKey(&KeyHandlea, 0x20019u, &ObjectAttributes) < 0 )
                {
                  *a4 = 1;
                  v6 = 1;
                }
                else
                {
                  ZwClose(KeyHandlea);
                  *a4 = 2;
                  appended = ZwOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
                }
              }
            }
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
        }
        else
        {
          appended = -1073741801;
        }
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    if ( v6 )
      appended = OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess, KeyHandle);
  }
LABEL_26:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)appended;
}
