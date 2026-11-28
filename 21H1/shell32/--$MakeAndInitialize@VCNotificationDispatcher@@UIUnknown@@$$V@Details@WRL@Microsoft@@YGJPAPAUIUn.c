/*
 * XREFs of ??$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69CBEC99
 * Callers:
 *     ?GetForCurrentThread@CNotificationDispatcher@@SGJPAPAUINotificationDispatcher@@@Z @ 0x69CBEF29 (-GetForCurrentThread@CNotificationDispatcher@@SGJPAPAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCNotificationDispatcherBase@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x69CBED29 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCNotificationDispatcherBase@@VFtmBase.c)
 *     ?Initialize@CNotificationDispatcherBase@@IAEJXZ @ 0x69CBEFA7 (-Initialize@CNotificationDispatcherBase@@IAEJXZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CNotificationDispatcher,IUnknown,>(_DWORD *this)
{
  CNotificationDispatcherBase *v2; // eax
  CNotificationDispatcherBase *v3; // esi
  int v4; // edi

  *this = 0;
  v2 = (CNotificationDispatcherBase *)operator new(0x40u);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CNotificationDispatcherBase,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CNotificationDispatcherBase,Microsoft::WRL::FtmBase>(v2);
  *(_DWORD *)v3 = &CNotificationDispatcher::`vftable'{for `IObjectWithBackReferences'};
  *((_DWORD *)v3 + 1) = &CNotificationDispatcher::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotificationDispatcher>'};
  *((_DWORD *)v3 + 10) = &CNotificationDispatcher::`vftable';
  v4 = CNotificationDispatcherBase::Initialize(v3);
  if ( v4 >= 0 )
    v4 = (**(int (__thiscall ***)(_DWORD, CNotificationDispatcherBase *, GUID *, _DWORD *))v3)(
           **(_DWORD **)v3,
           v3,
           &_GUID_00000000_0000_0000_c000_000000000046,
           this);
  (*(void (__thiscall **)(_DWORD, CNotificationDispatcherBase *))(*(_DWORD *)v3 + 8))(
    *(_DWORD *)(*(_DWORD *)v3 + 8),
    v3);
  return v4;
}
