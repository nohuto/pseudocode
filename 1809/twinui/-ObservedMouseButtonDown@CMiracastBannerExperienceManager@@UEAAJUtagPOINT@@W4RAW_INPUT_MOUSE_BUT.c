/*
 * XREFs of ?ObservedMouseButtonDown@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x1801F0D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMiracastBannerExperienceManager::ObservedMouseButtonDown(__int64 a1, __int64 a2, int a3)
{
  if ( !*(_BYTE *)(a1 + 202)
    && !a3
    && (int)a2 >= *(_DWORD *)(a1 + 248)
    && (int)a2 <= *(_DWORD *)(a1 + 256)
    && SHIDWORD(a2) >= *(_DWORD *)(a1 + 252)
    && SHIDWORD(a2) <= *(_DWORD *)(a1 + 260) )
  {
    *(_DWORD *)(a1 + 292) = a2 - *(_DWORD *)(a1 + 232);
    *(_BYTE *)(a1 + 297) = 1;
  }
  return 0LL;
}
