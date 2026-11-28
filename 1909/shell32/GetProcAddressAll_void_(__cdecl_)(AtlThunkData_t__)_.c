/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t__)_ @ 0x1804FCED0
 * Callers:
 *     AtlThunk_FreeData @ 0x1804FD374 (AtlThunk_FreeData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x1804FD078 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t____()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_180680890 )
    return DecodePointer((PVOID)qword_180680878);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_180680898)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_180680888)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_180680880)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_180680878) )
  {
    _InterlockedOr(v3, 0);
    byte_180680890 = 1;
    return DecodePointer((PVOID)qword_180680878);
  }
  return 0LL;
}
