/*
 * XREFs of sub_18054B5F0 @ 0x18054B5F0
 * Callers:
 *     sub_18054CDF0 @ 0x18054CDF0 (sub_18054CDF0.c)
 * Callees:
 *     sub_1800B7520 @ 0x1800B7520 (sub_1800B7520.c)
 *     sub_18053F180 @ 0x18053F180 (sub_18053F180.c)
 *     sub_180542104 @ 0x180542104 (sub_180542104.c)
 */

__int64 __fastcall sub_18054B5F0(__int64 a1, HWND a2)
{
  __int64 v2; // rbp
  int v4; // edi
  __int64 v5; // rcx
  HWND v6; // rcx

  v2 = a1 - 376;
  v4 = sub_18053F180(a1 - 376, a2);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 - 144);
    if ( v5 )
    {
      api_ms_win_shlwapi_ie_l1_1_0_165(v5, 4294967280LL, 4LL);
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 - 144), 4294967280LL, 2LL);
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 - 144), 4294967280LL, 1LL);
    }
    v6 = *(HWND *)(a1 - 136);
    *(_QWORD *)(a1 + 16) = v6;
    SetWindowTheme(v6, &pszStart, &pszStart);
    v4 = sub_1800B7520(a1);
    sub_180542104(v2);
  }
  return (unsigned int)v4;
}
