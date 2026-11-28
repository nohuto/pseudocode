/*
 * XREFs of ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F4C04
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180089E40 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800E9D80 (-_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AD774 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetRunningState(int a1, int *a2)
{
  int v4; // esi
  int v5; // ecx
  int v6; // ecx
  int v7; // ebx
  wchar_t *v8; // r8
  HANDLE MutexW; // rdi
  DWORD LastError; // eax
  WCHAR Name[256]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a2 )
    return 2147500035LL;
  Name[0] = 0;
  v4 = 0;
  if ( !a1 )
  {
    v8 = (wchar_t *)L"NarratorRunning";
LABEL_12:
    v7 = StringCchCopyW((unsigned __int16 *)Name, 0x100uLL, (size_t *)v8);
    if ( v7 < 0 )
      return (unsigned int)v7;
    MutexW = CreateMutexW(0LL, 1, Name);
    LastError = GetLastError();
    if ( MutexW )
    {
      if ( !LastError )
      {
        ReleaseMutex(MutexW);
LABEL_18:
        CloseHandle(MutexW);
        goto LABEL_20;
      }
      if ( LastError == 183 )
      {
        v4 = 1;
        goto LABEL_18;
      }
    }
    v7 = -2147418113;
LABEL_20:
    if ( v7 >= 0 )
      *a2 = v4;
    return (unsigned int)v7;
  }
  v5 = a1 - 1;
  if ( !v5 )
  {
    v8 = L"MSScreenMagnifierAlreadyExistsMutex";
    goto LABEL_12;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v8 = L"OSKRunning";
    goto LABEL_12;
  }
  if ( v6 == 1 )
  {
    v8 = L"colorFilteringActive";
    goto LABEL_12;
  }
  return (unsigned int)-2147024809;
}
