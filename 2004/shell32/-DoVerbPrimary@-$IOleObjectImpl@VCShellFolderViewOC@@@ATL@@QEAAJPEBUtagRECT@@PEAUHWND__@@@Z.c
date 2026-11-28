/*
 * XREFs of ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804CDB88
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804CDA00 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804CDB3C (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@.c)
 *     ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804CDC74 (-DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804CE99C (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbPrimary(
        __int64 a1,
        const struct tagRECT *a2,
        struct tagRECT *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  struct IDispatch *v6; // rcx
  unsigned int v7; // eax
  unsigned int v8; // ebx
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  v4 = a1;
  memset(&pvarg, 0, sizeof(pvarg));
  pvarg.vt = 0;
  v5 = a1 - 200;
  if ( !a1 )
    v5 = 64LL;
  v6 = *(struct IDispatch **)(v5 + 48);
  if ( v6 && (int)ATL::CComDispatchDriver::GetProperty(v6, -709, &pvarg) >= 0 && pvarg.vt == 11 && !pvarg.iVal )
  {
    v7 = ATL::CComControlBase::DoVerbProperties((ATL::CComControlBase *)v5, a2, (HWND)a3);
  }
  else
  {
    if ( !v4 )
      v4 = 264LL;
    v7 = ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbInPlaceActivate(v4, (__int64)a2, a3);
  }
  v8 = v7;
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  return v8;
}
