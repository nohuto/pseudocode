/*
 * XREFs of ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140058F3C
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     NotifyUnloadConfiguration @ 0x14005BD70 (NotifyUnloadConfiguration.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeRpcBinding(struct _NOTIFICATION_COMPONENT *a1)
{
  RPC_BINDING_HANDLE *v1; // rbx
  void *v2; // rcx

  v1 = (RPC_BINDING_HANDLE *)((char *)a1 + 560);
  v2 = (void *)*((_QWORD *)a1 + 70);
  if ( v2 )
  {
    RpcBindingUnbind(v2);
    RpcBindingFree(v1);
    *v1 = 0LL;
  }
}
