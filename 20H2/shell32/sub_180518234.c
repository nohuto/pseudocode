/*
 * XREFs of sub_180518234 @ 0x180518234
 * Callers:
 *     sub_18025DC90 @ 0x18025DC90 (sub_18025DC90.c)
 * Callees:
 *     sub_1801BC3F0 @ 0x1801BC3F0 (sub_1801BC3F0.c)
 */

__int64 __fastcall sub_180518234(const WCHAR *a1, int *a2)
{
  int v2; // ebx
  int v5; // edi
  __int64 result; // rax

  v2 = 0;
  *a2 = 0;
  v5 = 1;
  if ( (unsigned int)api_ms_win_shcore_path_l1_1_0_170(a1) )
  {
    if ( (unsigned int)SHGetRestriction(L"Software\\Policies\\Microsoft\\PreviousVersions", 0LL, L"DisableRemotePage") == 1 )
      goto LABEL_9;
  }
  else if ( (unsigned int)SHGetRestriction(L"Software\\Policies\\Microsoft\\PreviousVersions", 0LL, L"DisableLocalPage") == 1
         || !(unsigned int)sub_1801BC3F0(a1) )
  {
    goto LABEL_9;
  }
  if ( (unsigned int)SHGetRestriction(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                       0LL,
                       L"NoPreviousVersionsPage") == 1 )
    v5 = 0;
  v2 = v5;
LABEL_9:
  result = 0LL;
  *a2 = v2;
  return result;
}
