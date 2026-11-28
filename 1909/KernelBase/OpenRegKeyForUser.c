/*
 * XREFs of OpenRegKeyForUser @ 0x180034ED0
 * Callers:
 *     _OpenMuiStringCache @ 0x180016E40 (_OpenMuiStringCache.c)
 *     GetTwoDigitYearInfo @ 0x180072EF0 (GetTwoDigitYearInfo.c)
 *     _RefreshCacheForUser @ 0x180077EB8 (_RefreshCacheForUser.c)
 *     OpenRegKey @ 0x180082860 (OpenRegKey.c)
 *     SetLocaleInfoHelper @ 0x1800C4210 (SetLocaleInfoHelper.c)
 *     SetUserOverrideSparse @ 0x1800C5C44 (SetUserOverrideSparse.c)
 * Callees:
 *     StringCchCopyW @ 0x180037340 (StringCchCopyW.c)
 *     GetGlobalizationUserModelType @ 0x18006C28C (GetGlobalizationUserModelType.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CE318 (WriteRegistryFailureEvent.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x1800D1328 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800D15FC (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

NTSTATUS __fastcall OpenRegKeyForUser(PHANDLE KeyHandle, STRSAFE_LPCWSTR pszSrc, __int64 a3, ACCESS_MASK a4, char a5)
{
  int GlobalizationUserModelType; // eax
  NTSTATUS result; // eax
  __int64 v10; // rax
  WCHAR *v11; // rcx
  int v12; // r9d
  WCHAR *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  WCHAR v16; // dx
  NTSTATUS v17; // ebx
  __int64 v18; // rdx
  int v19; // eax
  HANDLE KeyHandlea; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  wchar_t SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  KeyHandlea = 0LL;
  if ( pszSrc )
  {
    if ( StringCchCopyW(SourceString, 0x200uLL, pszSrc) < 0 )
      return -1073741823;
LABEL_6:
    if ( a3 )
    {
      v10 = 512LL;
      v11 = SourceString;
      while ( *v11 )
      {
        ++v11;
        if ( !--v10 )
          goto LABEL_37;
      }
      v12 = 0;
      v13 = &SourceString[512 - v10];
      v14 = 2147483646LL;
      v15 = a3 - (_QWORD)v13;
      while ( v14 )
      {
        v16 = *(WCHAR *)((char *)v13 + v15);
        if ( !v16 )
          break;
        *v13 = v16;
        --v14;
        ++v13;
        if ( !--v10 )
        {
          --v13;
          v12 = -2147024774;
          break;
        }
      }
      *v13 = 0;
      if ( v12 < 0 )
      {
LABEL_37:
        if ( KeyHandlea )
          NtClose(KeyHandlea);
        return -1073741823;
      }
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = KeyHandlea;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    Disposition = 0;
    v17 = NtOpenKey(KeyHandle, a4, &ObjectAttributes);
    if ( v17 < 0 && (a5 & 2) != 0 )
      v17 = NtCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( KeyHandlea )
      NtClose(KeyHandlea);
    if ( v17 < 0 )
    {
      *KeyHandle = 0LL;
      if ( (a5 & 1) == 0 )
        return v17;
      v18 = (unsigned int)v17;
    }
    else
    {
      if ( Disposition != 1 || (a5 & 1) == 0 )
        return v17;
      v18 = 1073741833LL;
    }
    WriteRegistryFailureEvent(SourceString, v18);
    return v17;
  }
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  if ( GlobalizationUserModelType == 1 )
  {
    result = RtlOpenCurrentUser(0x2000000u, &KeyHandlea);
  }
  else
  {
    v19 = GlobalizationUserModelType - 2;
    if ( v19 )
    {
      if ( v19 != 1 )
        return -1073741595;
      result = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandlea);
    }
    else
    {
      result = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandlea);
    }
  }
  if ( result >= 0 )
  {
    SourceString[0] = 0;
    goto LABEL_6;
  }
  return result;
}
