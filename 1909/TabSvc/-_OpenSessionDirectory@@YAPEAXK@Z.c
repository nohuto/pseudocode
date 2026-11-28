/*
 * XREFs of ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180006BA0
 * Callers:
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x1800068E0 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006D20 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AAB0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x18001EA8C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x18001EBFC (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006CA0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000C420 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D0CE (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180019938 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_sD @ 0x18001C740 (WPP_SF_sD.c)
 *     WPP_SF_sS @ 0x18001C808 (WPP_SF_sS.c)
 */

HANDLE __fastcall _OpenSessionDirectory(unsigned int a1)
{
  NTSTATUS v2; // eax
  HANDLE FileHandle; // [rsp+30h] [rbp-278h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-270h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-260h] BYREF
  WCHAR SourceString[264]; // [rsp+80h] [rbp-228h] BYREF

  FileHandle = 0LL;
  memset_0(SourceString, 0, 0x208uLL);
  if ( a1 )
    StringCchPrintfW((unsigned __int16 *)SourceString, 0x104uLL, L"\\Sessions\\%d\\BaseNamedObjects", a1);
  else
    StringCchCopyW((unsigned __int16 *)SourceString, 0x104uLL, L"\\BaseNamedObjects");
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      (__int64)SourceString);
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
  if ( v2 >= 0 )
    return FileHandle;
  FileHandle = 0LL;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      v2);
    return FileHandle;
  }
  return 0LL;
}
