/*
 * XREFs of NotifyUnloadConfiguration @ 0x14005BD70
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x1400125D8 (--1CGlobalStore@@UEAA@XZ.c)
 *     NotifyLoadConfiguration @ 0x14005A96C (NotifyLoadConfiguration.c)
 * Callees:
 *     ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140058F3C (-FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     NotifyFree @ 0x14005A934 (NotifyFree.c)
 *     WaitForAndDeleteTimer @ 0x1400604F0 (WaitForAndDeleteTimer.c)
 */

void __fastcall NotifyUnloadConfiguration(void **a1)
{
  char *v1; // rbx
  __int64 *v3; // rdi
  unsigned int i; // esi
  __int64 v5; // r15
  __int64 v6; // rax
  SC_HANDLE v7; // rcx
  unsigned int j; // esi
  SC_HANDLE v9; // rcx
  HKEY v10; // rcx

  v1 = (char *)*a1;
  if ( *a1 && *(_DWORD *)v1 == 88 )
  {
    if ( *((_QWORD *)v1 + 10) )
      WaitForAndDeleteTimer(v1 + 80);
    v3 = (__int64 *)(v1 + 8);
    if ( *((_QWORD *)v1 + 1) )
    {
      for ( i = 0; i < *((_DWORD *)v1 + 1); ++i )
      {
        v5 = 608LL * i;
        NotifyFree((void **)(v5 + *v3 + 576));
        v6 = *v3;
        v7 = *(SC_HANDLE *)(v5 + *v3 + 584);
        if ( v7 )
        {
          CloseServiceHandle(v7);
          v6 = *((_QWORD *)v1 + 1);
        }
        FreeRpcBinding((struct _NOTIFICATION_COMPONENT *)(v5 + v6));
      }
      NotifyFree((void **)v1 + 1);
    }
    if ( *((_QWORD *)v1 + 3) )
    {
      for ( j = 0; j < *((_DWORD *)v1 + 4); ++j )
        NotifyFree((void **)(16LL * j + *((_QWORD *)v1 + 3) + 8LL));
      NotifyFree((void **)v1 + 3);
    }
    v9 = (SC_HANDLE)*((_QWORD *)v1 + 4);
    if ( v9 )
      CloseServiceHandle(v9);
    v10 = (HKEY)*((_QWORD *)v1 + 5);
    if ( v10 )
      RegCloseKey(v10);
    NotifyFree(a1);
  }
}
