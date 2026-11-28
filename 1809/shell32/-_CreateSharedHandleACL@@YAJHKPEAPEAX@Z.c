/*
 * XREFs of ?_CreateSharedHandleACL@@YAJHKPEAPEAX@Z @ 0x18009AA4C
 * Callers:
 *     _CreateNamedMutex @ 0x18009A9B8 (_CreateNamedMutex.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ?_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z @ 0x18009A7AC (-_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z.c)
 *     ?SHGetLogonID@@YAJPEAPEAG@Z @ 0x18009ABC4 (-SHGetLogonID@@YAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_IsSetupRunningAndNotOOBE@@YAHXZ @ 0x1804E5B30 (-_IsSetupRunningAndNotOOBE@@YAHXZ.c)
 */

__int64 __fastcall _CreateSharedHandleACL(int a1, __int64 a2, void **a3)
{
  BOOL Version; // eax
  const unsigned __int16 *v5; // r8
  int SharedHandleACLWorker; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdx
  BOOL IsMember; // [rsp+30h] [rbp-358h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-350h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-348h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+160h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( !a1 && NtCurrentPeb()->SessionId )
  {
    if ( !CheckTokenMembership(0LL, &`_NotRunningAsSystem'::`2'::s_sidSystem, &IsMember) || IsMember )
    {
      SharedHandleACLWorker = -2147467259;
    }
    else
    {
      SharedHandleACLWorker = SHGetLogonID((LPWSTR *)&hMem);
      if ( SharedHandleACLWorker >= 0 )
      {
        SharedHandleACLWorker = _CreateSharedHandleACLWorker((const unsigned __int16 *)hMem, v8, a3);
        LocalFree(hMem);
        return (unsigned int)SharedHandleACLWorker;
      }
    }
    if ( !(unsigned int)_IsSetupRunningAndNotOOBE() )
      return (unsigned int)SharedHandleACLWorker;
    return (unsigned int)_CreateSharedHandleACLWorker(L"SY", v9, a3);
  }
  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
    Version = VersionInformation.dwPlatformId == 2 && VersionInformation.dwMajorVersion >= 6;
  *a3 = 0LL;
  v5 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)S:(ML;;1;;;LW)";
  if ( !Version )
    v5 = L"D:(A;;GA;;;SY)(A;;0x%x;;;%s)";
  SharedHandleACLWorker = StringCchPrintfW(StringSecurityDescriptor, 260LL, v5, 1048577LL, L"AU");
  if ( SharedHandleACLWorker >= 0
    && !ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, a3, 0LL) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)SharedHandleACLWorker;
}
