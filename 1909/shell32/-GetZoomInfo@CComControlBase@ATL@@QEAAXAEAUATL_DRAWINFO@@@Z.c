/*
 * XREFs of ?GetZoomInfo@CComControlBase@ATL@@QEAAXAEAUATL_DRAWINFO@@@Z @ 0x1804A8E8C
 * Callers:
 *     ?OnDrawAdvanced@CComControlBase@ATL@@UEAAJAEAUATL_DRAWINFO@@@Z @ 0x1804AA010 (-OnDrawAdvanced@CComControlBase@ATL@@UEAAJAEAUATL_DRAWINFO@@@Z.c)
 * Callees:
 *     ?AtlHiMetricToPixel@ATL@@YAXPEBUtagSIZE@@PEAU2@@Z @ 0x1804A60E8 (-AtlHiMetricToPixel@ATL@@YAXPEBUtagSIZE@@PEAU2@@Z.c)
 */

void __fastcall ATL::CComControlBase::GetZoomInfo(ATL::CComControlBase *this, struct ATL_DRAWINFO *a2)
{
  _DWORD *v3; // rdi
  struct tagSIZE v4; // rax
  bool v5; // zf
  int v6; // edx
  int v7; // ecx
  LONG cy; // r8d
  struct tagSIZE v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_DWORD *)*((_QWORD *)a2 + 5);
  if ( (*((_DWORD *)this + 26) & 0x1000) != 0 )
    v4 = (struct tagSIZE)*((_QWORD *)this + 7);
  else
    v4 = (struct tagSIZE)*((_QWORD *)this + 8);
  v5 = *((_DWORD *)a2 + 16) == 0;
  v9 = v4;
  if ( v5 )
  {
    ATL::AtlHiMetricToPixel(&v9, &v9);
    v4.cx = v9.cx;
  }
  v6 = v3[2] - *v3;
  v7 = v3[3] - v3[1];
  cy = v9.cy;
  *((_DWORD *)a2 + 17) = v6;
  *((_DWORD *)a2 + 18) = v7;
  *((_DWORD *)a2 + 19) = v4.cx;
  *((_DWORD *)a2 + 20) = cy;
  if ( v4.cx && cy && v6 && v7 )
  {
    if ( v6 != v4.cx || v7 != cy )
    {
      *((_DWORD *)a2 + 15) = 1;
      return;
    }
  }
  else
  {
    *((_DWORD *)a2 + 20) = 1;
    *((_DWORD *)a2 + 19) = 1;
    *((_DWORD *)a2 + 18) = 1;
    *((_DWORD *)a2 + 17) = 1;
  }
  *((_DWORD *)a2 + 15) = 0;
}
