/*
 * XREFs of sub_1800C7030 @ 0x1800C7030
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1800D5900 @ 0x1800D5900 (sub_1800D5900.c)
 *     sub_18010D910 @ 0x18010D910 (sub_18010D910.c)
 *     sub_18045B8C8 @ 0x18045B8C8 (sub_18045B8C8.c)
 *     sub_18045E1A4 @ 0x18045E1A4 (sub_18045E1A4.c)
 *     sub_180501210 @ 0x180501210 (sub_180501210.c)
 *     sub_180501240 @ 0x180501240 (sub_180501240.c)
 *     sub_180501270 @ 0x180501270 (sub_180501270.c)
 * Callees:
 *     <none>
 */

signed __int32 __fastcall sub_1800C7030(__int64 a1, int a2)
{
  signed __int32 result; // eax

  if ( !*(_DWORD *)(a1 + 20)
    || !*(_DWORD *)(a1 + 24) && (result = _InterlockedIncrement((volatile signed __int32 *)(a1 + 24)), result == 1) )
  {
    *(_DWORD *)(a1 + 16) = a2;
    return SetEvent(*(HANDLE *)(a1 + 8));
  }
  return result;
}
