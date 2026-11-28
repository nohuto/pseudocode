/*
 * XREFs of ?OnDrawAdvanced@CComControlBase@ATL@@UEAAJAEAUATL_DRAWINFO@@@Z @ 0x1804D0290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?AtlCreateTargetDC@ATL@@YAPEAUHDC__@@PEAU2@PEAUtagDVTARGETDEVICE@@@Z @ 0x1804CC090 (-AtlCreateTargetDC@ATL@@YAPEAUHDC__@@PEAU2@PEAUtagDVTARGETDEVICE@@@Z.c)
 *     ?GetZoomInfo@CComControlBase@ATL@@QEAAXAEAUATL_DRAWINFO@@@Z @ 0x1804CF02C (-GetZoomInfo@CComControlBase@ATL@@QEAAXAEAUATL_DRAWINFO@@@Z.c)
 */

__int64 __fastcall ATL::CComControlBase::OnDrawAdvanced(ATL::CComControlBase *this, struct ATL_DRAWINFO *a2)
{
  int v2; // edi
  HDC v5; // rcx
  HDC TargetDC; // rax
  int v7; // esi
  unsigned int v8; // ebp
  tagPOINT pt[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  v5 = (HDC)*((_QWORD *)a2 + 4);
  if ( !*((_QWORD *)a2 + 3) )
  {
    TargetDC = ATL::AtlCreateTargetDC(v5, *((struct tagDVTARGETDEVICE **)a2 + 2));
    v5 = (HDC)*((_QWORD *)a2 + 4);
    *((_QWORD *)a2 + 3) = TargetDC;
    LOBYTE(v2) = TargetDC != v5;
  }
  *(_OWORD *)&pt[0].x = *(_OWORD *)*((_QWORD *)a2 + 5);
  if ( GetDeviceCaps(v5, 2) == 5 )
  {
    v7 = 1;
  }
  else
  {
    v7 = 0;
    LPtoDP(*((HDC *)a2 + 3), pt, 2);
    SaveDC(*((HDC *)a2 + 4));
    SetMapMode(*((HDC *)a2 + 4), 1);
    SetWindowOrgEx(*((HDC *)a2 + 4), 0, 0, 0LL);
    SetViewportOrgEx(*((HDC *)a2 + 4), 0, 0, 0LL);
    *((_DWORD *)a2 + 14) = 1;
  }
  *((_QWORD *)a2 + 5) = pt;
  ATL::CComControlBase::GetZoomInfo(this, a2);
  v8 = (*(__int64 (__fastcall **)(ATL::CComControlBase *, struct ATL_DRAWINFO *))(*(_QWORD *)this + 24LL))(this, a2);
  if ( v2 )
    DeleteDC(*((HDC *)a2 + 3));
  if ( !v7 )
    RestoreDC(*((HDC *)a2 + 4), -1);
  return v8;
}
