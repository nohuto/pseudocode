/*
 * XREFs of ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x1803441D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterForPLMNotifications@CPickerController@@IEAAJXZ @ 0x18033AB08 (-_RegisterForPLMNotifications@CPickerController@@IEAAJXZ.c)
 *     ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x180350AC0 (-ShowCFD@CFilePickerController@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::FileUpdateNeedsUserInput(CFilePickerController *this)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  *((_WORD *)this + 164) = 257;
  CPickerController::_RegisterForPLMNotifications((CFilePickerController *)((char *)this + 48));
  v8 = 0LL;
  v2 = *((_QWORD *)this + 149);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v3 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v2 + 32LL))(
         v2,
         &GUID_000214e3_0000_0000_c000_000000000046,
         &v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 80LL))(v8);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = CFilePickerController::ShowCFD(this);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 1140LL;
    }
    else
    {
      v5 = 1138LL;
    }
  }
  else
  {
    v5 = 1137LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v3);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v4;
}
