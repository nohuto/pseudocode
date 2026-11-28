/*
 * XREFs of ??_GCFileSavePickerUIInternal@@UEAAPEAXI@Z @ 0x1802F37B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006CDD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@23@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801F247C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VCFileOpenPicke.c)
 *     ??1CFileSavePickerUIBase@@QEAA@XZ @ 0x1802F2F54 (--1CFileSavePickerUIBase@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CFileSavePickerUIInternal *__fastcall CFileSavePickerUIInternal::`scalar deleting destructor'(
        CFileSavePickerUIInternal *this,
        volatile int *a2)
{
  char v2; // di
  __int64 v4; // rcx
  volatile int *v5; // rdx

  v2 = (char)a2;
  v4 = *((_QWORD *)this + 17);
  if ( v4 )
  {
    *((_QWORD *)this + 17) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4, a2);
  }
  CFileSavePickerUIBase::~CFileSavePickerUIBase((CFileSavePickerUIInternal *)((char *)this + 48), a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>(
    (__int64)this,
    v5);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
