/*
 * XREFs of sub_1803B9B00 @ 0x1803B9B00
 * Callers:
 *     sub_1803B9D70 @ 0x1803B9D70 (sub_1803B9D70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B9B00(__int64 a1, IUnknown *a2, HKEY a3)
{
  int v6; // ebx

  v6 = api_ms_win_shlwapi_ie_l1_1_0_24(*(_QWORD *)(a1 + 48), a1 + 56, 39LL);
  if ( v6 >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 152), a2);
    v6 = 0;
    if ( a3 )
      RegOpenKeyExW(a3, (LPCWSTR)(a1 + 56), 0, 0x20019u, (PHKEY)(a1 + 144));
  }
  return (unsigned int)v6;
}
