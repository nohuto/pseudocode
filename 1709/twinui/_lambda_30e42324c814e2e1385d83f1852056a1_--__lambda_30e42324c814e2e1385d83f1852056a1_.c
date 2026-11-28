/*
 * XREFs of _lambda_30e42324c814e2e1385d83f1852056a1_::__lambda_30e42324c814e2e1385d83f1852056a1_ @ 0x1801A0FD0
 * Callers:
 *     ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_30e42324c814e2e1385d83f1852056a1_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801A31F0 (--_E-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_30e42324c814e2e1385d83f1852056a1_@@@I.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1801B04D0 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$10 @ 0x1801B0864 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$10.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x1801A1A5C (--1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ.c)
 */

void __fastcall lambda_30e42324c814e2e1385d83f1852056a1_::__lambda_30e42324c814e2e1385d83f1852056a1_(__int64 a1)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v2; // rcx
  void (*Release)(void); // rax
  __int64 v4; // rcx
  char *v5; // rcx

  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)(a1 + 64));
  v2 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> **)(a1 + 56);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    Release = (void (*)(void))v2->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v2);
    else
      Release();
  }
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  CoTaskMemFree(*(LPVOID *)a1);
}
