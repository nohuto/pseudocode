/*
 * XREFs of ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1800A28FC
 * Callers:
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1800A2780 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@@012@AEBU_GUID@@$$QEA$$T@Z @ 0x1800A2974 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJV-.c)
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC598 (-InternalRelease@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetNamedBoolean(wil::ShellBindContextHelper *this, const _GUID *key)
{
  int v3; // ebx
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown> dummyUnknown; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  dummyUnknown.ptr_ = 0LL;
  v6 = 0LL;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<wil::details::DummyUnknown> >)&dummyUnknown,
         key,
         (__int16 *)&v6);
  if ( v3 >= 0 )
  {
    if ( this->m_bindCtx.ptr_ )
      v3 = this->m_bindCtx.ptr_->RegisterObjectParam(
             this->m_bindCtx.ptr_,
             L"HeterogeneousContextMenu",
             dummyUnknown.ptr_);
    else
      v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&dummyUnknown);
  return (unsigned int)v3;
}
