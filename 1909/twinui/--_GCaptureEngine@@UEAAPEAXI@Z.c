/*
 * XREFs of ??_GCaptureEngine@@UEAAPEAXI@Z @ 0x18023A330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

CaptureEngine *__fastcall CaptureEngine::`scalar deleting destructor'(CaptureEngine *this, char a2)
{
  HSTRING v4; // rcx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx

  v4 = (HSTRING)*((_QWORD *)this + 2);
  if ( v4 )
    WindowsDeleteString(v4);
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 1);
  if ( v5 )
    (**v5)(v5, 1LL);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
