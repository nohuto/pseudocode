/*
 * XREFs of sub_14007E4C8 @ 0x14007E4C8
 * Callers:
 *     sub_14006FADC @ 0x14006FADC (sub_14006FADC.c)
 *     sub_14007E2B4 @ 0x14007E2B4 (sub_14007E2B4.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14007DDD8 @ 0x14007DDD8 (sub_14007DDD8.c)
 *     sub_14007E244 @ 0x14007E244 (sub_14007E244.c)
 */

__int64 __fastcall sub_14007E4C8(int a1)
{
  __int64 result; // rax
  LSTATUS v2; // eax
  BOOL Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  Data = a1 != 0;
  result = sub_14007E244(0x20006u, &hKey);
  if ( !(_DWORD)result )
  {
    v2 = RegSetValueExW(hKey, L"Respecialize", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v2
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xEu, (__int64)&unk_140097120, v2);
    }
    return sub_14007DDD8(hKey);
  }
  return result;
}
