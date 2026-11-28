/*
 * XREFs of ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800550A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGITCookieObject::GetInterface(CGITCookieObject *this, const _GUID *riid, void **ppv)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  result = ((__int64 (__fastcall *)(IGlobalInterfaceTable *, _QWORD, const _GUID *, void **))this->_spGIT.ptr_->GetInterfaceFromGlobal)(
             this->_spGIT.ptr_,
             this->_dwCookie,
             riid,
             ppv);
  v4 = result;
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x35u, "shell\\lib\\gitreglist.cpp", result);
    return v4;
  }
  return result;
}
