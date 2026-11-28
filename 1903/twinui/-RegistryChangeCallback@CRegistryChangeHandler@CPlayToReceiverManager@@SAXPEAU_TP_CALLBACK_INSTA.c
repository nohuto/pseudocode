/*
 * XREFs of ?RegistryChangeCallback@CRegistryChangeHandler@CPlayToReceiverManager@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180358590
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPlayToReceiverManager::CRegistryChangeHandler::RegistryChangeCallback(
        _TP_CALLBACK_INSTANCE *Instance,
        _QWORD *Context,
        _TP_WAIT *Wait,
        __int64 WaitResult)
{
  __int64 v4; // rcx
  int v7; // eax
  __int64 v8; // rcx
  char v9; // bl
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v4 = Context[2];
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *, __int64))(*(_QWORD *)v4 + 24LL))(
         v4,
         &GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
         &v10,
         WaitResult);
  v8 = v10;
  if ( v7 >= 0 && v10 )
  {
    (*(void (**)(void))(*(_QWORD *)v10 + 48LL))();
    v8 = v10;
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  if ( v8 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v9 )
  {
    CloseThreadpoolWait(Wait);
    (*(void (__fastcall **)(_QWORD *))(*Context + 16LL))(Context);
  }
}
