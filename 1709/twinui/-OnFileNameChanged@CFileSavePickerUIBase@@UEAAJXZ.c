/*
 * XREFs of ?OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ @ 0x180360DA0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@@STAThreadPool@@SAJV?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@PEAUIInspectable@@W4TaskApartment@Internal@Windows@@PEAX@Z @ 0x18035ECE8 (--$QueueEventInvocation@UIInspectable@@V-$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storag.c)
 *     ??0?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@PEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18035F6E4 (--0-$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFileSavePickerUIBase::OnFileNameChanged(CFileSavePickerUIBase *this, __int64 a2, unsigned int a3)
{
  const wchar_t *StringRawBuffer; // rax
  _MCGEN_TRACE_CONTEXT *v5; // rcx
  IInspectable *v6; // rdx
  Windows::Internal::TaskApartment v7; // r8d
  void *v8; // r9
  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *> > v10; // [rsp+30h] [rbp-28h] BYREF
  Windows::Internal::String strFileName; // [rsp+60h] [rbp+8h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    strFileName._hstring = 0LL;
    (*(void (__fastcall **)(Microsoft::WRL::Wrappers::SRWLock *, Windows::Internal::String *))(this[-1]._evtTargetFileRequested.addRemoveLock_.SRWLock_.Value
                                                                                             + 80))(
      &this[-1]._evtTargetFileRequested.addRemoveLock_,
      &strFileName);
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(strFileName._hstring, 0LL);
      McTemplateU0z(v5, &Picker_FileSavePickerUI_FileNameChanged_Info, StringRawBuffer);
    }
    if ( strFileName._hstring )
      WindowsDeleteString(strFileName._hstring);
  }
  strFileName._hstring = (HSTRING__ *)&v10;
  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>(
    &v10,
    (CFileSavePickerUIBase *)((char *)this - 8),
    (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)a3);
  return STAThreadPool::QueueEventInvocation<IInspectable,CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>>(
           &v10,
           v6,
           v7,
           v8);
}
