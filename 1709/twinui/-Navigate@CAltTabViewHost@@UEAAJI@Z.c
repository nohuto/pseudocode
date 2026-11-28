/*
 * XREFs of ?Navigate@CAltTabViewHost@@UEAAJI@Z @ 0x1802EA170
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAltTabViewHost::Navigate(CAltTabViewHost *this, unsigned int nNavDir)
{
  IMultitaskingViewFrame *ptr; // rcx
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_spFrame.ptr_;
  if ( !ptr )
  {
    v3 = -2147023728;
    v4 = 237;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v3);
    return (unsigned int)v3;
  }
  v3 = ptr->Navigate(ptr, Telemetry, nNavDir);
  if ( v3 < 0 )
  {
    v4 = 238;
    goto LABEL_5;
  }
  return (unsigned int)v3;
}
