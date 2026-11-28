/*
 * XREFs of GetProcAddressAll_AtlThunkData_t___(__cdecl_)(void)_ @ 0x1804FCDFC
 * Callers:
 *     AtlThunk_AllocateData @ 0x1804FD290 (AtlThunk_AllocateData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x1804FD078 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_AtlThunkData_t______cdecl___void__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_180680890 )
    return DecodePointer((PVOID)qword_180680898);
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
    return DecodePointer((PVOID)qword_180680898);
  }
  return 0LL;
}
