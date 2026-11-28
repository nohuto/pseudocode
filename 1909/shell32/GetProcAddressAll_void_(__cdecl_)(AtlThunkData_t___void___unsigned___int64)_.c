/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t___void___unsigned___int64)_ @ 0x1804FCFA4
 * Callers:
 *     AtlThunk_InitData @ 0x1804FD3E4 (AtlThunk_InitData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x1804FD078 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_180680890 )
    return DecodePointer((PVOID)qword_180680888);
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
    return DecodePointer((PVOID)qword_180680888);
  }
  return 0LL;
}
