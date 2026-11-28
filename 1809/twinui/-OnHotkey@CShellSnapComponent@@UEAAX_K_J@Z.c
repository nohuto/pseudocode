/*
 * XREFs of ?OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z @ 0x1803986A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CShellSnapComponent::OnHotkey(CShellSnapComponent *this, unsigned int a2, int a3)
{
  HWND ForegroundWindow; // rbp
  __int64 v7; // rbx
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 32LL))(*((_QWORD *)this + 5)) )
    {
      v8 = 0LL;
      v7 = *((_QWORD *)this + 3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      if ( (*(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, ForegroundWindow, &v8) < 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        return;
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 5) + 40LL))(*((_QWORD *)this + 5), v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 5) + 24LL))(
      *((_QWORD *)this + 5),
      HIWORD(a3),
      (unsigned __int16)a3,
      a2);
  }
}
