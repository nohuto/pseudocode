/*
 * XREFs of ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z @ 0x1800AE194
 * Callers:
 *     ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z @ 0x1800AE084 (-CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001EAD0 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180030E58 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?GetPackageActivationSettings@@YAJPEBGPEAW4PACKAGEACTIVATIONSETTINGS@@@Z @ 0x1803EF714 (-GetPackageActivationSettings@@YAJPEBGPEAW4PACKAGEACTIVATIONSETTINGS@@@Z.c)
 *     ?GetPackageFullNameFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1803FDC4C (-GetPackageFullNameFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 */

CPerWindowNotificationQueue *__fastcall CPerWindowNotificationQueue::CPerWindowNotificationQueue(
        CPerWindowNotificationQueue *this,
        CallerIdentity *a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx
  bool v5; // di
  unsigned __int16 **v6; // r8
  int v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+48h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::FtmBase::FtmBase(this);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((CPerWindowNotificationQueue *)((char *)this + 32));
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IPerWindowNotificationQueue>>'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPerWindowNotificationQueue>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IPerWindowNotificationQueue>>'};
  *((_DWORD *)this + 11) = 1;
  if ( v4 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)this = &CPerWindowNotificationQueue::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IPerWindowNotificationQueue>>'};
  *((_QWORD *)this + 4) = &CPerWindowNotificationQueue::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPerWindowNotificationQueue>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IPerWindowNotificationQueue>>'};
  v5 = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 25) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = a2;
  *((_BYTE *)this + 96) = 0;
  *((_BYTE *)this + 104) = 1;
  *((_DWORD *)this + 27) = 5000;
  if ( (unsigned int)GetWindowBand(a2, &v8) && v8 >= 8 )
    v5 = v8 <= 11;
  *((_BYTE *)this + 104) = v5;
  if ( v5 && CallerIdentity::GetPackageFullNameFromWindow(a2, (HWND)&pv, v6) >= 0 )
  {
    if ( (int)GetPackageActivationSettings((LPCWSTR)pv, (enum PACKAGEACTIVATIONSETTINGS *)&v9) >= 0 && (v9 & 2) != 0 )
      *((_DWORD *)this + 27) = -1;
    CoTaskMemFree(pv);
  }
  return this;
}
