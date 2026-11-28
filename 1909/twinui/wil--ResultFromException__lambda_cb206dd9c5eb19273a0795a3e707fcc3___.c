/*
 * XREFs of wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x18019837C
 * Callers:
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18019A308 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 * Callees:
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x18019DFD8 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(wil *a1)
{
  _OWORD *v1; // rdi
  _QWORD *v2; // rbx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rdi
  __int64 result; // rax

  try
  {
    v1 = (_OWORD *)*((_QWORD *)a1 + 1);
    v2 = *(_QWORD **)a1;
    v3 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
    if ( (unsigned __int64)v1 >= v3 || *v2 > (unsigned __int64)v1 )
    {
      if ( v3 == v2[2] )
        std::vector<Geometry::CRect>::_Reserve(*(_QWORD *)a1);
    }
    else
    {
      v4 = (unsigned __int64)v1 - *v2;
      if ( v3 == v2[2] )
        std::vector<Geometry::CRect>::_Reserve(*(_QWORD *)a1);
      v1 = (_OWORD *)(*v2 + (v4 & 0xFFFFFFFFFFFFFFF0uLL));
    }
    *(_OWORD *)v2[1] = *v1;
    v2[1] += 16LL;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(a1);
  }
  return result;
}
