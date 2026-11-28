/*
 * XREFs of ??_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z @ 0x18028D020
 * Callers:
 *     ??_ECFileOpenPickerUIInternal@@WEI@EAAPEAXI@Z @ 0x1800702E0 (--_ECFileOpenPickerUIInternal@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002EA20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@23@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18028C510 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VCFileOpenPicke.c)
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x18028C9F0 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
CFileOpenPickerUIInternal *__fastcall CFileOpenPickerUIInternal::`scalar deleting destructor'(
        CFileOpenPickerUIInternal *this,
        volatile int *a2)
{
  char v2; // di
  __int64 v4; // rcx
  __int64 v5; // rcx
  volatile int *v6; // rdx

  v2 = (char)a2;
  v4 = *((_QWORD *)this + 31);
  if ( v4 )
  {
    *((_QWORD *)this + 31) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4, a2);
  }
  v5 = *((_QWORD *)this + 28);
  if ( v5 )
  {
    *((_QWORD *)this + 28) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5, a2);
  }
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase((CFileOpenPickerUIInternal *)((char *)this + 48), a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>(
    (__int64)this,
    v6);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
