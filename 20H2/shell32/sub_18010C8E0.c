/*
 * XREFs of sub_18010C8E0 @ 0x18010C8E0
 * Callers:
 *     sub_180096C80 @ 0x180096C80 (sub_180096C80.c)
 *     sub_1800A9EC0 @ 0x1800A9EC0 (sub_1800A9EC0.c)
 *     sub_1800BB4D0 @ 0x1800BB4D0 (sub_1800BB4D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010C8E0(__int64 a1, int a2)
{
  unsigned int v4; // esi
  HCURSOR CursorW; // rax

  v4 = 1;
  if ( *(_BYTE *)(a1 + 88)
    || a2 != *(_DWORD *)(a1 + 40)
    && (EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48)),
        *(_DWORD *)(a1 + 40) = a2,
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48)),
        *(_BYTE *)(a1 + 88)) )
  {
    v4 = 0;
    CursorW = LoadCursorW(0LL, (LPCWSTR)(*(_DWORD *)(a1 + 40) != 0 ? 32650LL : 32514LL));
    SetCursor(CursorW);
  }
  return v4;
}
