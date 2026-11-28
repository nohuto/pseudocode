/*
 * XREFs of sub_1804F292C @ 0x1804F292C
 * Callers:
 *     sub_1804F2398 @ 0x1804F2398 (sub_1804F2398.c)
 *     sub_1804F27FC @ 0x1804F27FC (sub_1804F27FC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804F292C(WCHAR a1, const WCHAR *a2, const WCHAR *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (!a2 || StrChrW_0(a2, a1)) && (!a3 || !StrChrW_0(a3, a1)) )
    return 1;
  return v3;
}
