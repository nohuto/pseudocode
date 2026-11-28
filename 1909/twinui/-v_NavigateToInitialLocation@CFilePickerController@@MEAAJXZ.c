/*
 * XREFs of ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x180353A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620A8 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x1803399BC (-_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x1803484A0 (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x180352970 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_NavigateToInitialLocation(CFilePickerController *this)
{
  __int64 *v2; // rdi
  _QWORD *v3; // rsi
  int v4; // eax
  int CurrentFallbackLocation; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IShellItem *v8; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 267) = 1;
  v2 = (__int64 *)((char *)this + 144);
  if ( *((_QWORD *)this + 18) )
  {
    v3 = (_QWORD *)((char *)this + 488);
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)this + 61, (__int64 *)this + 18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
    if ( **((_DWORD **)this + 32) == 3 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 143) + 24LL))(*((_QWORD *)this + 143), *v3);
      CurrentFallbackLocation = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B9,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v4);
        return (unsigned int)CurrentFallbackLocation;
      }
    }
    else
    {
      CurrentFallbackLocation = 0;
    }
  }
  else
  {
    if ( *((_BYTE *)this + 1160)
      && CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 48)) )
    {
      *((_BYTE *)this + 268) = 1;
      (*(void (__fastcall **)(CFilePickerController *))(*(_QWORD *)this + 136LL))(this);
    }
    *((_BYTE *)this + 264) = 1;
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    CurrentFallbackLocation = CPickerController::_GetCurrentFallbackLocation(this, &v8);
    if ( CurrentFallbackLocation >= 0 )
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)this + 61, (__int64 *)&v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 48))
    && *((_QWORD *)this + 61) )
  {
    CurrentFallbackLocation = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 135) + 96LL))(*((_QWORD *)this + 135));
  }
  *((_BYTE *)this + 267) = 0;
  return (unsigned int)CurrentFallbackLocation;
}
