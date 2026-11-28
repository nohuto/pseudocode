/*
 * XREFs of ??$make_unique@VMemoryMappedStream@Diagnostics@Microsoft@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAK$0A@@std@@YA?AV?$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAK@Z @ 0x1800DFB84
 * Callers:
 *     ?Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x1800E21DC (-Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::MemoryMappedStream,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>,unsigned long &,0>(
        _QWORD *a1,
        __int64 *a2,
        unsigned int *a3)
{
  __int64 v6; // r9
  __int64 v7; // rdx
  _QWORD *v9; // [rsp+30h] [rbp+8h]

  v9 = operator new(0x20uLL);
  v6 = *a2;
  *a2 = 0LL;
  v7 = *a3;
  *v9 = &Microsoft::Diagnostics::MemoryMappedStream::`vftable';
  v9[1] = v6;
  v9[3] = 0LL;
  v9[2] = v7;
  *a1 = v9;
  return a1;
}
