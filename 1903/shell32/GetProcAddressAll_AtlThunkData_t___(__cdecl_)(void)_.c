/*
 * XREFs of GetProcAddressAll_AtlThunkData_t___(__cdecl_)(void)_ @ 0x1804FD39C
 * Callers:
 *     AtlThunk_AllocateData @ 0x1804FD830 (AtlThunk_AllocateData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x1804FD618 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_AtlThunkData_t______cdecl___void__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_1806808E0 )
    return DecodePointer((PVOID)qword_1806808E8);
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
    return DecodePointer((PVOID)qword_1806808E8);
  }
  return 0LL;
}
