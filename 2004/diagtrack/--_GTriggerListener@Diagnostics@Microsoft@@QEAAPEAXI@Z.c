/*
 * XREFs of ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801835A0
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180184878 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE964 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C0E0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18015D558 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180182970 (--1ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801829E0 (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180182A24 (--1UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x180182B40 (--1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::TriggerListener *__fastcall Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(
        Microsoft::Diagnostics::TriggerListener *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void *v5; // rdx

  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (wil::details **)this + 88,
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::XTokenIdentityProvider::~XTokenIdentityProvider((Microsoft::Diagnostics::TriggerListener *)((char *)this + 600));
  Microsoft::Diagnostics::UserIdentityCache::~UserIdentityCache((char **)this + 60);
  `eh vector destructor iterator'(
    (char *)this + 432,
    16LL,
    3LL,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)this + 53,
    v5);
  Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer((Microsoft::Diagnostics::TriggerListener *)((char *)this + 264));
  Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer((Microsoft::Diagnostics::TriggerListener *)((char *)this + 104));
  Microsoft::Diagnostics::ThrottleMonitor::~ThrottleMonitor((char **)this);
  operator delete(this, (const struct std::nothrow_t *)0x3A0);
  return this;
}
