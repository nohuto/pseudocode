/*
 * XREFs of wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x180128778
 * Callers:
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18012A670 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 * Callees:
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x180278424 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(_QWORD *a1)
{
  _OWORD *v1; // rdi
  _QWORD *v2; // rbx
  bool v3; // al
  wil *v4; // rcx
  unsigned __int64 v5; // rdi
  __int64 result; // rax

  try
  {
    v1 = (_OWORD *)a1[1];
    v2 = (_QWORD *)*a1;
    v3 = (unsigned __int64)v1 < *(_QWORD *)(*a1 + 8LL) && *v2 <= (unsigned __int64)v1;
    v4 = (wil *)v2[2];
    if ( v3 )
    {
      v5 = (unsigned __int64)v1 - *v2;
      if ( (wil *)v2[1] == v4 )
        std::vector<Geometry::CRect>::_Reserve(v2);
      v1 = (_OWORD *)(*v2 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
    }
    else if ( (wil *)v2[1] == v4 )
    {
      std::vector<Geometry::CRect>::_Reserve(v2);
    }
    *(_OWORD *)v2[1] = *v1;
    v2[1] += 16LL;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
