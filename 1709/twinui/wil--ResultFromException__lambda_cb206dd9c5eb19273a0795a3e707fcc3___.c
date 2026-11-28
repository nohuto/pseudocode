/*
 * XREFs of wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x1801E3D10
 * Callers:
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x1801E5410 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 * Callees:
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x180335DD4 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(
        CompactOverlayPositioner::GetCompactOverlayWindowPositions::__l38::<lambda_cb206dd9c5eb19273a0795a3e707fcc3> *functor,
        unsigned __int64 a2)
{
  Geometry::CRect *positionRect; // rdi
  std::vector<Geometry::CRect> *positions; // rbx
  Geometry::CRect *Mylast; // rax
  signed __int64 v5; // rdi
  Geometry::CRect *v6; // rax
  __int64 result; // rax

  try
  {
    positionRect = functor->positionRect;
    positions = functor->positions;
    Mylast = functor->positions->_Mylast;
    if ( positionRect >= Mylast || positions->_Myfirst > positionRect )
    {
      if ( Mylast == positions->_Myend )
        std::vector<Geometry::CRect>::_Reserve((std::vector<std::pair<HWND__ *,HWND__ *>> *)functor->positions, a2);
    }
    else
    {
      v5 = (char *)positionRect - (char *)positions->_Myfirst;
      if ( Mylast == positions->_Myend )
        std::vector<Geometry::CRect>::_Reserve((std::vector<std::pair<HWND__ *,HWND__ *>> *)functor->positions, a2);
      positionRect = (Geometry::CRect *)((char *)positions->_Myfirst + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
    }
    v6 = positions->_Mylast;
    if ( v6 )
      *v6 = *positionRect;
    ++positions->_Mylast;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
