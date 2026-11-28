/*
 * XREFs of ?GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z @ 0x1803E3270
 * Callers:
 *     ?GetTooltipInfo@CIconListControl@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z @ 0x1802B8C70 (-GetTooltipInfo@CIconListControl@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1800108CC (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyControlBase::GetTooltipInfo(
        CPropertyControlBase *this,
        HDC a2,
        const struct tagSIZE *a3,
        int *a4)
{
  int v4; // ebx
  LONG cy; // eax
  __int64 result; // rax
  struct tagRECT v9; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  *a4 = 0;
  v9.right = a3->cx;
  cy = a3->cy;
  *(_QWORD *)&v9.left = 0LL;
  v9.bottom = cy;
  result = CPropertyControlBase::_BaseDrawContent((CPropertyControlBase *)((char *)this - 72), a2, &v9, 0, 1);
  if ( (int)result >= 0 )
  {
    if ( v9.right - v9.left > a3->cx || v9.bottom - v9.top > a3->cy )
      v4 = 1;
    *a4 = v4;
  }
  return result;
}
