/*
 * XREFs of sub_1801C24D0 @ 0x1801C24D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_1801C24D0(__int64 a1, HWND a2, __int64 a3, tagRECT *a4)
{
  if ( *(_DWORD *)(a1 + 136) <= 1u )
    return sub_1804086D0();
  else
    return GetClientRect(a2, a4);
}
