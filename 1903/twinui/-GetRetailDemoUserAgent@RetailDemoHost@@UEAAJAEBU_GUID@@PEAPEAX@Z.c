/*
 * XREFs of ?GetRetailDemoUserAgent@RetailDemoHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180364140
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RetailDemoHost::GetRetailDemoUserAgent(
        RetailDemoHost *this,
        const _GUID *riid,
        void **retailDemoUserAgent)
{
  __int64 (__fastcall ***Ptr)(void *, const _GUID *); // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *retailDemoUserAgent = 0LL;
  Ptr = (__int64 (__fastcall ***)(void *, const _GUID *))this->_lock.Ptr;
  if ( !Ptr )
    return 2147500033LL;
  v5 = (**Ptr)(Ptr, riid);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x47u, "shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp", v5);
  return v6;
}
