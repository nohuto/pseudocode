/*
 * XREFs of ??0CShellHookNotificationHolder@@QEAA@_KPEAUIImmersiveShellHookNotification@@@Z @ 0x18032DACC
 * Callers:
 *     ?CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18032DE2C (-CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18023283C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details.c)
 */

CShellHookNotificationHolder *__fastcall CShellHookNotificationHolder::CShellHookNotificationHolder(
        CShellHookNotificationHolder *this,
        __int64 a2,
        struct IImmersiveShellHookNotification *a3)
{
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>((__int64)this);
  v6 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotificationInternal>::`vftable';
  if ( v6 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
  *((_QWORD *)this + 2) = a2;
  *(_QWORD *)this = &CShellHookNotificationHolder::`vftable';
  *((_QWORD *)this + 3) = a3;
  if ( a3 )
    (*(void (__fastcall **)(struct IImmersiveShellHookNotification *))(*(_QWORD *)a3 + 8LL))(a3);
  return this;
}
