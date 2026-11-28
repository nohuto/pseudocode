/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VHttpSession@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180107770
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x1801077C0 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::HttpSession>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  BOOL (__stdcall *v4)(HINTERNET); // [rsp+38h] [rbp+10h] BYREF

  v1 = a1 + 16;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v3 = *(_QWORD *)(a1 + 72);
    v4 = WinHttpCloseHandle;
    wistd::invoke<int (*)(void *),void * &>(&v4, &v3);
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(v1 + 48));
  return std::wstring::_Tidy_deallocate(v1);
}
