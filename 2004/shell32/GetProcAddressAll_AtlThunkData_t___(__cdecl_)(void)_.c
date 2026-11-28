/*
 * XREFs of GetProcAddressAll_AtlThunkData_t___(__cdecl_)(void)_ @ 0x180526B00
 * Callers:
 *     AtlThunk_AllocateData @ 0x180526F98 (AtlThunk_AllocateData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x180526D7C (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_AtlThunkData_t______cdecl___void__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_1806DB210 )
    return DecodePointer((PVOID)qword_1806DB218);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_1806DB218)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_1806DB208)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_1806DB200)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_1806DB1F8) )
  {
    _InterlockedOr(v3, 0);
    byte_1806DB210 = 1;
    return DecodePointer((PVOID)qword_1806DB218);
  }
  return 0LL;
}
