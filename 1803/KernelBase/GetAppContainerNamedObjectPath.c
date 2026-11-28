/*
 * XREFs of GetAppContainerNamedObjectPath @ 0x18001D840
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001D69C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetAppContainerNamedObjectPath(
        HANDLE Token,
        PSID AppContainerSid,
        ULONG ObjectPathLength,
        LPWSTR ObjectPath,
        PULONG ReturnLength)
{
  __int64 v6; // rbx
  NTSTATUS AppContainerNamedObjectPath; // eax
  char *Buffer; // r8
  __int64 v9; // rcx
  int v11; // ebx
  _UNICODE_STRING ObjectPatha; // [rsp+20h] [rbp-18h] BYREF

  v6 = ObjectPathLength;
  if ( !ReturnLength )
  {
    v9 = 3221225485LL;
    goto LABEL_6;
  }
  if ( !ObjectPath && ObjectPathLength )
  {
    v9 = 3221225520LL;
    goto LABEL_6;
  }
  AppContainerNamedObjectPath = RtlGetAppContainerNamedObjectPath(Token, AppContainerSid, 1u, &ObjectPatha);
  if ( AppContainerNamedObjectPath < 0 )
  {
    v9 = (unsigned int)AppContainerNamedObjectPath;
    goto LABEL_6;
  }
  Buffer = (char *)ObjectPatha.Buffer;
  if ( !ObjectPatha.Buffer )
  {
    v9 = 3221266944LL;
LABEL_6:
    BaseSetLastNTError(v9);
    return 0;
  }
  *ReturnLength = ObjectPatha.MaximumLength >> 1;
  if ( ObjectPatha.MaximumLength > (unsigned __int64)(2 * v6) )
  {
    RtlFreeUnicodeString(&ObjectPatha);
    v9 = 3221225507LL;
    goto LABEL_6;
  }
  v11 = RtlStringCchCopyW((char *)ObjectPath, v6, Buffer);
  if ( v11 < 0 )
  {
    RtlFreeUnicodeString(&ObjectPatha);
    v9 = (unsigned int)v11;
    goto LABEL_6;
  }
  RtlFreeUnicodeString(&ObjectPatha);
  return 1;
}
