/*
 * XREFs of ??_GCLauncherUIOptions@@UEAAPEAXI@Z @ 0x1800ACA60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1800ACAC8 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@Syst.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

CLauncherUIOptions *__fastcall CLauncherUIOptions::`scalar deleting destructor'(CLauncherUIOptions *this, char a2)
{
  Windows::Foundation::IReference<Windows::Foundation::Rect> *ptr; // rcx
  Windows::Foundation::IReference<Windows::Foundation::Point> *v5; // rcx

  ptr = this->m_selectionRect.ptr_;
  if ( ptr )
  {
    this->m_selectionRect.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->m_invocationPoint.ptr_;
  if ( v5 )
  {
    this->m_invocationPoint.ptr_ = 0LL;
    v5->Release(v5);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
