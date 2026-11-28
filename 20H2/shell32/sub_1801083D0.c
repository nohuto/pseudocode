/*
 * XREFs of sub_1801083D0 @ 0x1801083D0
 * Callers:
 *     sub_18006F774 @ 0x18006F774 (sub_18006F774.c)
 *     sub_180108380 @ 0x180108380 (sub_180108380.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801083D0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 336) )
  {
    DirectUI::HWNDHost::Detach((DirectUI::HWNDHost *)a1);
    if ( *(_DWORD *)(a1 + 344) )
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 336), 4294967276LL, 512LL);
    ShowWindow(*(HWND *)(a1 + 336), 0);
    result = api_ms_win_shlwapi_ie_l1_1_0_167(*(_QWORD *)(a1 + 336), *(_QWORD *)(a1 + 328));
    *(_QWORD *)(a1 + 336) = 0LL;
  }
  return result;
}
