/*
 * XREFs of BaseGetNamedObjectDirectory @ 0x1800314E0
 * Callers:
 *     OpenEventW @ 0x180031240 (OpenEventW.c)
 *     OpenFileMappingW @ 0x180031300 (OpenFileMappingW.c)
 *     BaseFormatObjectAttributes @ 0x180031420 (BaseFormatObjectAttributes.c)
 *     OpenSemaphoreW @ 0x18006D220 (OpenSemaphoreW.c)
 *     OpenMutexW @ 0x180076A00 (OpenMutexW.c)
 *     OpenWaitableTimerW @ 0x180103030 (OpenWaitableTimerW.c)
 * Callees:
 *     BasepGetNamedObjectDirectoryForToken @ 0x18001286C (BasepGetNamedObjectDirectoryForToken.c)
 */

__int64 __fastcall BaseGetNamedObjectDirectory(_QWORD *a1)
{
  int v3; // esi
  int NamedObjectDirectoryForToken; // edi
  __int64 v5; // rcx
  HANDLE v6; // rcx
  HANDLE v7; // [rsp+60h] [rbp+30h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+38h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp+40h] BYREF
  __int64 ThreadInformation; // [rsp+78h] [rbp+48h] BYREF

  if ( !a1 )
    return 3221225485LL;
  if ( BaseNamedObjectDirectory )
  {
    *a1 = BaseNamedObjectDirectory;
    return 0LL;
  }
  *a1 = 0LL;
  v3 = 0;
  v7 = 0LL;
  TokenHandle = 0LL;
  Handle = 0LL;
  if ( !NtCurrentTeb()->IsImpersonating )
    goto LABEL_5;
  NamedObjectDirectoryForToken = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 4u, 1u, &Handle);
  if ( NamedObjectDirectoryForToken >= 0 )
  {
    ThreadInformation = 0LL;
    NamedObjectDirectoryForToken = NtSetInformationThread(
                                     (HANDLE)0xFFFFFFFFFFFFFFFELL,
                                     ThreadImpersonationToken,
                                     &ThreadInformation,
                                     8u);
    if ( NamedObjectDirectoryForToken >= 0 )
    {
      v3 = 1;
LABEL_5:
      NamedObjectDirectoryForToken = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
      if ( NamedObjectDirectoryForToken >= 0 )
      {
        NamedObjectDirectoryForToken = BasepGetNamedObjectDirectoryForToken(TokenHandle, 0, 1, 15LL, &v7);
        if ( NamedObjectDirectoryForToken >= 0 )
        {
          v5 = -(__int64)(_InterlockedCompareExchange64(&BaseNamedObjectDirectory, (signed __int64)v7, 0LL) != 0);
          *a1 = BaseNamedObjectDirectory;
          v7 = (HANDLE)(v5 & (unsigned __int64)v7);
        }
      }
    }
  }
  v6 = Handle;
  if ( Handle )
  {
    if ( v3 )
    {
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &Handle, 8u);
      v6 = Handle;
    }
    NtClose(v6);
  }
  if ( TokenHandle )
    NtClose(TokenHandle);
  if ( v7 )
    NtClose(v7);
  return (unsigned int)NamedObjectDirectoryForToken;
}
