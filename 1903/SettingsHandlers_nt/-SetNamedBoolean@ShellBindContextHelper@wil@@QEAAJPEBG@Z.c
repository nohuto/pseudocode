/*
 * XREFs of ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1801E2A40
 * Callers:
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1801E2AB8 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@@012@AEBU_GUID@@$$QEA$$T@Z @ 0x1801E2400 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJV-.c)
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E28C0 (-InternalRelease@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetNamedBoolean(
        wil::ShellBindContextHelper *this,
        unsigned __int16 *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
         &v5,
         a2,
         &v6);
  if ( v3 >= 0 )
  {
    if ( *(_QWORD *)this )
      v3 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64))(**(_QWORD **)this + 72LL))(
             *(_QWORD *)this,
             L"HeterogeneousContextMenu",
             v5);
    else
      v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&v5);
  return (unsigned int)v3;
}
