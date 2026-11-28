/*
 * XREFs of ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180010810
 * Callers:
 *     ?GetSize@CPropertyControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180126A40 (-GetSize@CPropertyControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1802B8B40 (-GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1800108CC (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyControlBase::GetSize(__int64 a1, unsigned int a2, HDC a3, LONG *a4, int *a5)
{
  __int64 result; // rax
  LONG v6; // ebx
  LONG v7; // esi
  int v8; // eax
  int v9; // eax
  struct tagRECT v10; // [rsp+30h] [rbp-38h] BYREF

  result = 1LL;
  if ( a2 <= 1 && a3 )
  {
    v6 = 0x7FFFFFFF;
    if ( a4 )
      v7 = *a4;
    else
      v7 = 0x7FFFFFFF;
    if ( a4 )
      v6 = a4[1];
    v10.left = 0;
    v10.top = 0;
    v10.right = v7;
    v10.bottom = v6;
    result = CPropertyControlBase::_BaseDrawContent((CPropertyControlBase *)(a1 - 64), a3, &v10, 0, 1);
    if ( (int)result >= 0 )
    {
      v8 = v10.right - v10.left;
      if ( v10.right - v10.left >= v7 )
        v8 = v7;
      *a5 = v8;
      v9 = v10.bottom - v10.top;
      if ( v10.bottom - v10.top >= v6 )
        v9 = v6;
      a5[1] = v9;
      return 0LL;
    }
  }
  else
  {
    *a5 = 0;
    a5[1] = 0;
  }
  return result;
}
