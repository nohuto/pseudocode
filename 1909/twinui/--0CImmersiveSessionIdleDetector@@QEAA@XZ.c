/*
 * XREFs of ??0CImmersiveSessionIdleDetector@@QEAA@XZ @ 0x1800808CC
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSessionIdleDetector@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800807E4 (--$MakeAndInitialize@VCImmersiveSessionIdleDetector@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ??0CImmersiveShellComponentWithSite@@QEAA@XZ @ 0x180054CDC (--0CImmersiveShellComponentWithSite@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

CImmersiveSessionIdleDetector *__fastcall CImmersiveSessionIdleDetector::CImmersiveSessionIdleDetector(
        CImmersiveSessionIdleDetector *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  CImmersiveSessionIdleDetector *result; // rax

  CImmersiveShellComponentWithSite::CImmersiveShellComponentWithSite(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::`vftable';
  *((_DWORD *)this + 27) = 1;
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CImmersiveSessionIdleDetector::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::`vftable'{for `IImmersiveSessionIdleDetector'};
  *((_QWORD *)this + 12) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification>'};
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *((_DWORD *)this + 28) = 0;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::`vftable';
  *((_QWORD *)this + 3) = &CImmersiveSessionIdleDetector::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CImmersiveSessionIdleDetector::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CImmersiveSessionIdleDetector::`vftable'{for `IImmersiveSessionIdleDetector'};
  *((_QWORD *)this + 12) = &CImmersiveSessionIdleDetector::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification>'};
  result = this;
  *((_WORD *)this + 58) = 0;
  *((_BYTE *)this + 118) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = 0;
  *((_QWORD *)this + 21) = 0LL;
  return result;
}
