/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t___void___unsigned___int64)_ @ 0x1804FD544
 * Callers:
 *     AtlThunk_InitData @ 0x1804FD984 (AtlThunk_InitData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x1804FD618 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_1806808E0 )
    return DecodePointer((PVOID)qword_1806808D8);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_1806808E8)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_1806808D8)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_1806808D0)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_1806808C8) )
  {
    _InterlockedOr(v3, 0);
    byte_1806808E0 = 1;
    return DecodePointer((PVOID)qword_1806808D8);
  }
  return 0LL;
}
