/*
 * XREFs of sub_1801037F0 @ 0x1801037F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801037F0(_QWORD *a1)
{
  __int64 result; // rax
  HWND Focus; // rax

  result = api_ms_win_shlwapi_ie_l1_1_0_481(a1[17]);
  if ( (_DWORD)result == 1 )
  {
    if ( a1[31] )
    {
      Focus = GetFocus();
      return SHIsChildOrSelf(a1[30], Focus);
    }
  }
  return result;
}
