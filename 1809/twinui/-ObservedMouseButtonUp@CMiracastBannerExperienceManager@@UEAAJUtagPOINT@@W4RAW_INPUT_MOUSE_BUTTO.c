/*
 * XREFs of ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x1801F0DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMiracastBannerExperienceManager::ObservedMouseButtonUp(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 202) && *(_BYTE *)(a1 + 297) && !a3 )
  {
    *(_DWORD *)(a1 + 292) = 0;
    *(_BYTE *)(a1 + 297) = 0;
  }
  return result;
}
