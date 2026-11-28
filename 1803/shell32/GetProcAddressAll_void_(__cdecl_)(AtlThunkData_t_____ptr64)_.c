/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64)_ @ 0x1804860B4
 * Callers:
 *     AtlThunk_FreeData @ 0x180486454 (AtlThunk_FreeData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x180486234 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t_____ptr64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_1805FE390 )
    return DecodePointer((PVOID)qword_1805FE378);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_1805FE398)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_1805FE388)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_1805FE380)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_1805FE378) )
  {
    _InterlockedOr(v3, 0);
    byte_1805FE390 = 1;
    return DecodePointer((PVOID)qword_1805FE378);
  }
  return 0LL;
}
