/*
 * XREFs of sub_18030D75C @ 0x18030D75C
 * Callers:
 *     sub_18030D6C8 @ 0x18030D6C8 (sub_18030D6C8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180516660 @ 0x180516660 (sub_180516660.c)
 */

int __fastcall sub_18030D75C(__int64 a1, _QWORD *a2, int a3, int a4, LONG a5)
{
  __int64 v6; // rcx
  int result; // eax
  tagRECT rcDst; // [rsp+20h] [rbp-40h] BYREF
  tagRECT rc; // [rsp+30h] [rbp-30h] BYREF
  tagRECT v12; // [rsp+40h] [rbp-20h] BYREF

  v6 = *(_QWORD *)(a1 + 24);
  rc.top = 0;
  rc.left = 0;
  rc.bottom = a5;
  rc.right = a4 - ((unsigned int)sub_180516660(v6) != 0);
  result = OffsetRect(&rc, a3, 0);
  if ( result )
  {
    if ( CopyRect(&rcDst, &rc) )
    {
      rcDst.top += 6;
      if ( SubtractRect(&v12, &rc, &rcDst) )
        api_ms_win_shlwapi_ie_l1_1_0_197(*a2, &v12, *(unsigned int *)(a1 + 200));
    }
    if ( CopyRect(&rcDst, &rc) )
    {
      --rcDst.bottom;
      if ( SubtractRect(&v12, &rc, &rcDst) )
        api_ms_win_shlwapi_ie_l1_1_0_197(*a2, &v12, *(unsigned int *)(a1 + 200));
    }
    if ( CopyRect(&rcDst, &rc) )
    {
      ++rcDst.left;
      if ( SubtractRect(&v12, &rc, &rcDst) )
        api_ms_win_shlwapi_ie_l1_1_0_197(*a2, &v12, *(unsigned int *)(a1 + 200));
    }
    result = CopyRect(&rcDst, &rc);
    if ( result )
    {
      --rcDst.right;
      result = SubtractRect(&v12, &rc, &rcDst);
      if ( result )
      {
        api_ms_win_shlwapi_ie_l1_1_0_197(*a2, &v12, *(unsigned int *)(a1 + 200));
        result = sub_180516660(*(_QWORD *)(a1 + 24));
        if ( result )
        {
          result = OffsetRect(&v12, 1, 0);
          if ( result )
            return api_ms_win_shlwapi_ie_l1_1_0_197(*a2, &v12, *(unsigned int *)(a1 + 200));
        }
      }
    }
  }
  return result;
}
