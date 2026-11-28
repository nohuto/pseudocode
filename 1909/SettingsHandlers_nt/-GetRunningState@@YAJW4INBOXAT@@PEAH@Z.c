/*
 * XREFs of ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F5B20
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18008A618 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800EA708 (-_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800ADB84 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetRunningState(int a1, int *a2)
{
  int v4; // esi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ebx
  wchar_t *v9; // r8
  HANDLE MutexW; // rdi
  DWORD LastError; // eax
  WCHAR Name[256]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a2 )
    return 2147500035LL;
  Name[0] = 0;
  v4 = 0;
  if ( !a1 )
  {
    v9 = (wchar_t *)L"NarratorRunning";
LABEL_14:
    v8 = StringCchCopyW((unsigned __int16 *)Name, 0x100uLL, (size_t *)v9);
    if ( v8 < 0 )
      return (unsigned int)v8;
    MutexW = CreateMutexW(0LL, 1, Name);
    LastError = GetLastError();
    if ( MutexW )
    {
      if ( !LastError )
      {
        ReleaseMutex(MutexW);
LABEL_20:
        CloseHandle(MutexW);
        goto LABEL_22;
      }
      if ( LastError == 183 )
      {
        v4 = 1;
        goto LABEL_20;
      }
    }
    v8 = -2147418113;
LABEL_22:
    if ( v8 >= 0 )
      *a2 = v4;
    return (unsigned int)v8;
  }
  v5 = a1 - 1;
  if ( !v5 )
  {
    v9 = L"MSScreenMagnifierAlreadyExistsMutex";
    goto LABEL_14;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v9 = L"OSKRunning";
    goto LABEL_14;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v9 = L"colorFilteringActive";
    goto LABEL_14;
  }
  if ( v7 == 1 )
  {
    v9 = L"speechreco";
    goto LABEL_14;
  }
  return (unsigned int)-2147024809;
}
