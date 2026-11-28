/*
 * XREFs of sub_18033A2B0 @ 0x18033A2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_1803377F4 @ 0x1803377F4 (sub_1803377F4.c)
 */

__int64 (__fastcall *__fastcall sub_18033A2B0(
        __int64 a1,
        unsigned int a2,
        WPARAM a3,
        __int64 a4,
        __int64 a5,
        __int64 a6))(__int64, _QWORD, __int64, __int64)
{
  int v10; // eax
  HWND Focus; // rbx

  if ( a2 != 258 )
    return sub_1800C5678(a1, a2, a3, a4);
  sub_1803377F4(a6);
  v10 = SendMessageW(*(HWND *)(a6 + 88), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
  if ( v10 == -1 || !(unsigned int)SendMessageW(*(HWND *)(a6 + 88), 0x10B7u, v10, 1LL) )
    return sub_1800C5678(a1, a2, a3, a4);
  Focus = GetFocus();
  if ( IsChild(*(HWND *)(a6 + 88), Focus) )
    SendMessageW(Focus, 0x102u, a3, a4);
  return 0LL;
}
