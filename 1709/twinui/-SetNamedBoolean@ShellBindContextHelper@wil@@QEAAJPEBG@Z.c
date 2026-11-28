/*
 * XREFs of ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1804769A4
 * Callers:
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x180476A04 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1801ABA74 (-SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@@012@AEBU_GUID@@$$QEA$$T@Z @ 0x180476044 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJV-.c)
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x180476438 (-InternalRelease@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetNamedBoolean(wil::ShellBindContextHelper *this, _GUID *key)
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
    v3 = wil::ShellBindContextHelper::SetObject(this, L"HeterogeneousContextMenu", dummyUnknown.ptr_);
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&dummyUnknown);
  return (unsigned int)v3;
}
