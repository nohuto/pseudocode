/*
 * XREFs of ?GetRegionForCornerOrEdge@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAPEAUHRGN__@@@Z @ 0x1801F5200
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::GetRegionForCornerOrEdge(
        CEdgeUiManager *this,
        EDGEUI_COMPONENT component,
        HRGN__ **pHrgn)
{
  unsigned int v4; // edi
  HWND v5; // rbp
  HRGN RectRgn; // rax
  HRGN__ *v7; // rbx

  *pHrgn = 0LL;
  v4 = -2147024809;
  if ( component == EUICMP_SWITCHER )
  {
    v5 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->_edgeInputEnableState + 24LL))(*(_QWORD *)&this->_edgeInputEnableState);
    if ( v5 )
    {
      v4 = -2147024882;
      RectRgn = CreateRectRgn(0, 0, 0, 0);
      v7 = RectRgn;
      if ( RectRgn )
      {
        if ( GetWindowRgn(v5, RectRgn) )
        {
          *pHrgn = v7;
          return 0;
        }
        else
        {
          DeleteObject(v7);
        }
      }
    }
  }
  return v4;
}
