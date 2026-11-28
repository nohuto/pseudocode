/*
 * XREFs of sub_180527728 @ 0x180527728
 * Callers:
 *     sub_180527B74 @ 0x180527B74 (sub_180527B74.c)
 * Callees:
 *     sub_1805277FC @ 0x1805277FC (sub_1805277FC.c)
 */

PVOID sub_180527728()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_1806DB200 )
    return DecodePointer((PVOID)qword_1806DB1F8);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)sub_1805277FC(Library, "AtlThunk_AllocateData", &qword_1806DB208)
    && (unsigned __int8)sub_1805277FC(v2, "AtlThunk_InitData", &qword_1806DB1F8)
    && (unsigned __int8)sub_1805277FC(v2, "AtlThunk_DataToCode", &qword_1806DB1F0)
    && (unsigned __int8)sub_1805277FC(v2, "AtlThunk_FreeData", &qword_1806DB1E8) )
  {
    _InterlockedOr(v3, 0);
    byte_1806DB200 = 1;
    return DecodePointer((PVOID)qword_1806DB1F8);
  }
  return 0LL;
}
