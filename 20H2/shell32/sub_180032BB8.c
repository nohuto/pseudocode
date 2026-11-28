/*
 * XREFs of sub_180032BB8 @ 0x180032BB8
 * Callers:
 *     sub_18003283C @ 0x18003283C (sub_18003283C.c)
 *     sub_180032A00 @ 0x180032A00 (sub_180032A00.c)
 *     sub_1800B20BC @ 0x1800B20BC (sub_1800B20BC.c)
 * Callees:
 *     memcmp @ 0x18012D8CB (memcmp.c)
 */

bool __fastcall sub_180032BB8(__int64 a1, __int64 a2)
{
  bool v4; // cl

  v4 = 0;
  if ( a2 && *(int *)(a2 + 28) < 0 && *(int *)(a1 + 28) < 0 )
  {
    v4 = EqualSid(*(PSID *)(a2 + 8), *(PSID *)(a1 + 8))
      && *(_DWORD *)(a2 + 28) == *(_DWORD *)(a1 + 28)
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)(a1 + 4)
      && *(_BYTE *)(a2 + 1) == *(_BYTE *)(a1 + 1)
      && *(_BYTE *)a2 == *(_BYTE *)a1
      && *(_DWORD *)(a2 + 24) == *(_DWORD *)(a1 + 24);
    if ( *(_QWORD *)(a1 + 16) != 0LL && v4 )
      return memcmp(*(const void **)(a1 + 16), *(const void **)(a2 + 16), *(unsigned int *)(a1 + 24)) == 0;
  }
  return v4;
}
