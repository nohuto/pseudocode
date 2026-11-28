/*
 * XREFs of ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x1800FDD94
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180097990 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x180258088 (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ.c)
 */

void __fastcall CChangeNotify::_OnDeviceBroadcast(
        CChangeNotify *this,
        unsigned __int64 a2,
        struct _DEV_BROADCAST_HANDLE *a3)
{
  HWND ShellWindow; // rax
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // ebx
  char *v14; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]

  ShellWindow = GetShellWindow();
  if ( !IsWindowVisible(ShellWindow) || !a3 || a3->dbch_devicetype != 6 || !a3->dbch_hdevnotify || a2 > 0x8006 )
    return;
  v7 = a2 - 32769;
  if ( !v7 )
    goto LABEL_21;
  v8 = v7 - 1;
  if ( !v8 || (v9 = v8 - 2) == 0 )
  {
LABEL_20:
    v13 = 0;
    goto LABEL_22;
  }
  if ( v9 != 2 )
    return;
  v10 = *(_QWORD *)&GUID_IO_VOLUME_LOCK.Data1 - *(_QWORD *)&a3->dbch_eventguid.Data1;
  if ( *(_QWORD *)&GUID_IO_VOLUME_LOCK.Data1 == *(_QWORD *)&a3->dbch_eventguid.Data1 )
    v10 = *(_QWORD *)GUID_IO_VOLUME_LOCK.Data4 - *(_QWORD *)a3->dbch_eventguid.Data4;
  if ( !v10 )
  {
LABEL_21:
    v13 = 1;
LABEL_22:
    v15 = 0LL;
    v14 = (char *)this + 64;
    while ( (unsigned int)CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v14)
         && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, HDEVNOTIFY))(**(_QWORD **)(v15 + 8) + 64LL))(
              *(_QWORD *)(v15 + 8),
              v13,
              a3->dbch_hdevnotify) )
      ;
    return;
  }
  v11 = *(_QWORD *)&GUID_IO_VOLUME_LOCK_FAILED.Data1 - *(_QWORD *)&a3->dbch_eventguid.Data1;
  if ( *(_QWORD *)&GUID_IO_VOLUME_LOCK_FAILED.Data1 == *(_QWORD *)&a3->dbch_eventguid.Data1 )
    v11 = *(_QWORD *)GUID_IO_VOLUME_LOCK_FAILED.Data4 - *(_QWORD *)a3->dbch_eventguid.Data4;
  if ( !v11 )
    goto LABEL_20;
  v12 = *(_QWORD *)&GUID_IO_VOLUME_UNLOCK.Data1 - *(_QWORD *)&a3->dbch_eventguid.Data1;
  if ( *(_QWORD *)&GUID_IO_VOLUME_UNLOCK.Data1 == *(_QWORD *)&a3->dbch_eventguid.Data1 )
    v12 = *(_QWORD *)GUID_IO_VOLUME_UNLOCK.Data4 - *(_QWORD *)a3->dbch_eventguid.Data4;
  if ( !v12 )
    goto LABEL_20;
}
