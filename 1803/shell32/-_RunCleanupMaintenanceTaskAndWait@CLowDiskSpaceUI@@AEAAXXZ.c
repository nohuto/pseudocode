/*
 * XREFs of ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1801C77B8
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1801C586C (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x180096CC0 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800C3834 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z @ 0x1801C5774 (-_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z.c)
 *     GetTaskSchedulerTask @ 0x1804BB41C (GetTaskSchedulerTask.c)
 */

void __fastcall CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait(CLowDiskSpaceUI *this)
{
  CLowDiskSpaceUI *v1; // rcx
  __int64 v2; // rdx
  int v3; // eax
  OLECHAR *v4; // rbx
  __int64 v5; // rdi
  __int128 v6; // [rsp+40h] [rbp+7h] BYREF
  __int64 v7; // [rsp+50h] [rbp+17h]
  BSTR bstrString; // [rsp+60h] [rbp+27h] BYREF
  int v9; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v10; // [rsp+70h] [rbp+37h] BYREF
  struct ITaskService *v11; // [rsp+78h] [rbp+3Fh] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  if ( (int)CLowDiskSpaceUI::_ConnectToTaskScheduler(v1, &v11) >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    if ( (int)GetTaskSchedulerTask(v11, v2, &v10) >= 0 )
    {
      bstrString = 0LL;
      v3 = SHSysAllocString(0LL, &bstrString);
      v4 = bstrString;
      if ( v3 >= 0 )
      {
        bstrString = 0LL;
        v5 = v10;
        v6 = xmmword_180581FA0;
        v7 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&bstrString);
        if ( (*(int (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v5 + 104LL))(v5, &v6, 2LL) >= 0 )
        {
          v9 = 0;
          do
            SHProcessMessagesUntilEvent(0LL, 0LL, 0x1388u);
          while ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 72LL))(v10, &v9) >= 0 && v9 != 3 );
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&bstrString);
      }
      if ( v4 )
        SysFreeString(v4);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
}
