/*
 * XREFs of OpenRegKeyForUser @ 0x180031420
 * Callers:
 *     _OpenMuiStringCache @ 0x180015E50 (_OpenMuiStringCache.c)
 *     GetTwoDigitYearInfo @ 0x1800745D8 (GetTwoDigitYearInfo.c)
 *     _RefreshCacheForUser @ 0x180077F20 (_RefreshCacheForUser.c)
 *     OpenRegKey @ 0x180080A00 (OpenRegKey.c)
 *     SetLocaleInfoHelper @ 0x1800CBBC8 (SetLocaleInfoHelper.c)
 *     SetUserOverrideSparse @ 0x1800CD134 (SetUserOverrideSparse.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800265C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180033DF0 (OpenGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall OpenRegKeyForUser(PHANDLE KeyHandle, char *a2, __int64 a3, ACCESS_MASK a4, char a5)
{
  NTSTATUS result; // eax
  __int64 v9; // rcx
  WCHAR *v10; // rax
  int v11; // r9d
  __int64 v12; // r8
  WCHAR *v13; // rax
  __int64 v14; // rbx
  WCHAR v15; // dx
  NTSTATUS v16; // ebx
  HANDLE Handle; // [rsp+40h] [rbp-478h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-470h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-468h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-438h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-428h] BYREF

  Handle = 0LL;
  if ( a2 )
  {
    if ( *(_WORD *)a2 )
    {
      if ( (int)StringCchCopyW((char *)SourceString, 512LL, a2) < 0 )
        return -1073741823;
      goto LABEL_7;
    }
    result = RtlOpenCurrentUser(0x2000000u, &Handle);
    if ( result < 0 )
      return result;
  }
  else
  {
    result = OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle);
    if ( result < 0 )
      return result;
  }
  SourceString[0] = 0;
LABEL_7:
  if ( a3 )
  {
    v9 = 512LL;
    v10 = SourceString;
    while ( *v10 )
    {
      ++v10;
      if ( !--v9 )
        goto LABEL_29;
    }
    v11 = 0;
    v12 = 2147483646LL;
    v13 = &SourceString[512 - v9];
    v14 = a3 - (_QWORD)v13;
    while ( v12 )
    {
      v15 = *(WCHAR *)((char *)v13 + v14);
      if ( !v15 )
        break;
      *v13 = v15;
      --v12;
      ++v13;
      if ( !--v9 )
      {
        --v13;
        v11 = -2147024774;
        break;
      }
    }
    *v13 = 0;
    if ( v11 < 0 )
    {
LABEL_29:
      if ( Handle )
        NtClose(Handle);
      return -1073741823;
    }
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = Handle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v16 = NtOpenKey(KeyHandle, a4, &ObjectAttributes);
  if ( v16 < 0 && (a5 & 2) != 0 )
    v16 = NtCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( Handle )
    NtClose(Handle);
  if ( v16 < 0 )
    *KeyHandle = 0LL;
  return v16;
}
