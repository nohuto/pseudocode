/*
 * XREFs of sub_1803BBDB0 @ 0x1803BBDB0
 * Callers:
 *     sub_180134A90 @ 0x180134A90 (sub_180134A90.c)
 *     sub_180134AA0 @ 0x180134AA0 (sub_180134AA0.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     sub_180134AC0 @ 0x180134AC0 (sub_180134AC0.c)
 *     sub_180134AD0 @ 0x180134AD0 (sub_180134AD0.c)
 *     sub_180134AE0 @ 0x180134AE0 (sub_180134AE0.c)
 *     sub_180134AF0 @ 0x180134AF0 (sub_180134AF0.c)
 * Callees:
 *     sub_1801265A4 @ 0x1801265A4 (sub_1801265A4.c)
 *     sub_1803BAE78 @ 0x1803BAE78 (sub_1803BAE78.c)
 */

__int64 __fastcall sub_1803BBDB0(__int64 a1)
{
  _QWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_1801265A4((_DWORD *)(a1 + 64));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1806D7E18);
    if ( v1 )
      sub_1803BAE78(v1);
    _InterlockedDecrement(&dword_1806D7E18);
  }
  return v2;
}
