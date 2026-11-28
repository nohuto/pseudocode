/*
 * XREFs of sub_18047B7C0 @ 0x18047B7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047B7C0(__int64 a1, HWND *a2, _QWORD *a3, _QWORD *a4)
{
  HWND LastActivePopup; // rax

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  LastActivePopup = GetLastActivePopup(*(HWND *)(a1 + 24));
  *a2 = LastActivePopup;
  return LastActivePopup == 0LL ? 0x80004005 : 0;
}
