/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64)_ @ 0x1804FB73C
 * Callers:
 *     AtlThunk_InitData @ 0x1804FBB7C (AtlThunk_InitData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x1804FB810 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_18067D420 )
    return DecodePointer((PVOID)qword_18067D418);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_18067D428)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_18067D418)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_18067D410)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_18067D408) )
  {
    _InterlockedOr(v3, 0);
    byte_18067D420 = 1;
    return DecodePointer((PVOID)qword_18067D418);
  }
  return 0LL;
}
