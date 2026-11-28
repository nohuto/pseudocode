/*
 * XREFs of ?SetAppWindow@CImmersiveWindowFactoryBase@@UEAAJJ@Z @ 0x180421BF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::SetAppWindow(CImmersiveWindowFactoryBase *this, int hwnd)
{
  bool v3; // zf

  v3 = *(&this->_cbAdditionalData + 1) == 0;
  *(_QWORD *)&this->gap8 = hwnd;
  if ( !v3 )
    SetPropW((HWND)hwnd, L"Microsoft.Windows.WindowFactory.ExtraData", (HANDLE)*(&this->_cbAdditionalData + 1));
  if ( LODWORD(this->_srwlock.Ptr) )
    SetPropW(*(HWND *)&this->gap8, L"Microsoft.Windows.WindowFactory.ViewId", (HANDLE)LODWORD(this->_srwlock.Ptr));
  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&this[-1].gap58 + 88LL))(&this[-1].gap58);
  return 0LL;
}
