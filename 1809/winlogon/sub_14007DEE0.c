/*
 * XREFs of sub_14007DEE0 @ 0x14007DEE0
 * Callers:
 *     sub_14007DCEC @ 0x14007DCEC (sub_14007DCEC.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14007DDD8 @ 0x14007DDD8 (sub_14007DDD8.c)
 *     sub_14007E244 @ 0x14007E244 (sub_14007E244.c)
 */

__int64 sub_14007DEE0()
{
  __int64 result; // rax
  LSTATUS v1; // eax
  HKEY hKey; // [rsp+30h] [rbp+8h] BYREF

  result = sub_14007E244(0x2001Bu, &hKey);
  if ( !(_DWORD)result )
  {
    v1 = RegDeleteValueW(hKey, L"SetupShutdownRequired");
    if ( v1
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x11u, (__int64)&unk_140097120, v1);
    }
    return sub_14007DDD8(hKey);
  }
  return result;
}
