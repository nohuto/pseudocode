/*
 * XREFs of ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x1800AADEC
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherOptions@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1800A5CD4 (--$MakeAndInitialize@VCLauncherOptions@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIIns.c)
 * Callees:
 *     ??$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLauncherUIOptions@@@12@XZ @ 0x1800AAE60 (--$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLauncherUIOptions@@@12@X.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800ACFD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOption.c)
 */

__int64 __fastcall CLauncherOptions::RuntimeClassInitialize(CLauncherOptions *this)
{
  Microsoft::WRL::ComPtr<CLauncherUIOptions> *v2; // rax
  CLauncherUIOptions *ptr; // rdx
  CLauncherUIOptions *v4; // rcx
  CLauncherUIOptions *v5; // rcx
  Microsoft::WRL::ComPtr<CLauncherUIOptions> result; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = Microsoft::WRL::Details::Make<CLauncherUIOptions,>(&result);
  ptr = 0LL;
  if ( &v8 != (char *)v2 )
  {
    ptr = v2->ptr_;
    v2->ptr_ = 0LL;
  }
  v4 = this->_spLauncherUIOptions.ptr_;
  this->_spLauncherUIOptions.ptr_ = ptr;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(v4);
  v5 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(v5);
  }
  return this->_spLauncherUIOptions.ptr_ == 0LL ? 0x8007000E : 0;
}
