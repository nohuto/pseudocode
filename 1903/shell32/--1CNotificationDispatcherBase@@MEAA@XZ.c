/*
 * XREFs of ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x1804F531C
 * Callers:
 *     ??_ECNotificationDispatcher@@UEAAPEAXI@Z @ 0x1804F53A0 (--_ECNotificationDispatcher@@UEAAPEAXI@Z.c)
 *     ??_ECNotificationDispatcherBase@@MEAAPEAXI@Z @ 0x1804F53F0 (--_ECNotificationDispatcherBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1803A7B40 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall CNotificationDispatcherBase::~CNotificationDispatcherBase(CNotificationDispatcherBase *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  *(_QWORD *)this = &CNotificationDispatcherBase::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 1) = &CNotificationDispatcherBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotificationDispatcher>'};
  v2 = (void *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 7) )
    {
      do
        Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'((__int64 *)(*((_QWORD *)this + 6)
                                                                                              + 8 * v3++));
      while ( v3 < *((_QWORD *)this + 7) );
      v2 = (void *)*((_QWORD *)this + 6);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
}
