/*
 * XREFs of OpenRegKeyForUser @ 0x180036E14
 * Callers:
 *     _OpenMuiStringCache @ 0x18001C250 (_OpenMuiStringCache.c)
 *     _RefreshCacheForUser @ 0x18001D8EC (_RefreshCacheForUser.c)
 *     GetTwoDigitYearInfo @ 0x180052E34 (GetTwoDigitYearInfo.c)
 *     OpenRegKey @ 0x180072DB0 (OpenRegKey.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180038880 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180038950 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800B8688 (WriteRegistryFailureEvent.c)
 */

__int64 __fastcall OpenRegKeyForUser(PHANDLE KeyHandle, unsigned __int16 *a2, __int64 a3, ACCESS_MASK a4, char a5)
{
  __int64 v8; // rcx
  WCHAR *v9; // rax
  __int64 v10; // rax
  WCHAR *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rsi
  WCHAR v15; // ax
  WCHAR *v16; // rax
  NTSTATUS v17; // ebx
  __int64 result; // rax
  __int64 v19; // rdx
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandlea; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  KeyHandlea = 0LL;
  if ( a2 )
  {
    KeyHandlea = 0LL;
    if ( (int)StringCchCopyW(SourceString, 0x200uLL, a2) < 0 )
      return 3221225473LL;
    goto LABEL_3;
  }
  result = OpenGlobalizationUserSettingsKey(0x2000000u, &KeyHandlea);
  if ( (int)result >= 0 )
  {
    SourceString[0] = 0;
LABEL_3:
    if ( !a3 )
      goto LABEL_18;
    v8 = 512LL;
    v9 = SourceString;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
    v10 = v8 ? 512 - v8 : 0LL;
    if ( v8 )
    {
      v11 = &SourceString[v10];
      v12 = 512 - v10;
      if ( 512 != v10 )
      {
        v13 = 2147483646LL;
        v14 = a3 - (_QWORD)v11;
        do
        {
          if ( !v13 )
            break;
          v15 = *(WCHAR *)((char *)v11 + v14);
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          --v12;
        }
        while ( v12 );
      }
      v16 = v11 - 1;
      if ( v12 )
        v16 = v11;
      *v16 = 0;
      if ( v12 )
      {
LABEL_18:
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
          CloseGlobalizationUserSettingsKey();
        if ( v17 < 0 )
        {
          *KeyHandle = 0LL;
          if ( (a5 & 1) == 0 )
            return (unsigned int)v17;
          v19 = (unsigned int)v17;
        }
        else
        {
          if ( Disposition != 1 || (a5 & 1) == 0 )
            return (unsigned int)v17;
          v19 = 1073741833LL;
        }
        WriteRegistryFailureEvent(SourceString, v19);
        return (unsigned int)v17;
      }
    }
    if ( KeyHandlea )
      CloseGlobalizationUserSettingsKey();
    return 3221225473LL;
  }
  return result;
}
