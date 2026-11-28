/*
 * XREFs of GetProcAddressAll_AtlThunkData_t_____ptr64_(__cdecl_)(void)_ @ 0x180485FF4
 * Callers:
 *     AtlThunk_AllocateData @ 0x180486394 (AtlThunk_AllocateData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x180486234 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_AtlThunkData_t_____ptr64____cdecl___void__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_1805FE390 )
    return DecodePointer((PVOID)qword_1805FE398);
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
    return DecodePointer((PVOID)qword_1805FE398);
  }
  return 0LL;
}
