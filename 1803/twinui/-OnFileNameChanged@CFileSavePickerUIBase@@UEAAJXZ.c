/*
 * XREFs of ?OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ @ 0x1802A5150
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$QueueEventInvocation@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@UIInspectable@@@STAThreadPool@@SAJPEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@PEAUIInspectable@@W4TaskApartment@34@PEAX@Z @ 0x1802A34D8 (--$QueueEventInvocation@VCFileSavePickerUIBase@@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileSavePickerUIBase::OnFileNameChanged(
        CFileSavePickerUIBase *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const wchar_t *StringRawBuffer; // rax
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    string = 0LL;
    (*(void (__fastcall **)(char *, HSTRING *))(*((_QWORD *)this - 1) + 80LL))((char *)this - 8, &string);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
      McTemplateU0z(v6, (__int64)&Picker_FileSavePickerUI_FileNameChanged_Info, StringRawBuffer);
    }
    if ( string )
      WindowsDeleteString(string);
  }
  return STAThreadPool::QueueEventInvocation<CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>,IInspectable>(
           (__int64)this - 8,
           a2,
           a3,
           a4,
           v8);
}
