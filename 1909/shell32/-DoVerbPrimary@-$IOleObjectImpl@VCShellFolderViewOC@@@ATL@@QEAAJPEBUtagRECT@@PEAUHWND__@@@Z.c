/*
 * XREFs of ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804A7A94
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804A7910 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804A7A48 (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@.c)
 *     ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804A7B70 (-DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804A882C (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbPrimary(
        __int64 a1,
        const struct tagRECT *a2,
        struct tagRECT *a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  struct IDispatch *v6; // rcx
  unsigned int v7; // eax
  unsigned int v8; // ebx
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  v3 = a1 - 200;
  memset(&pvarg, 0, sizeof(pvarg));
  v4 = a1;
  if ( !a1 )
    v3 = 64LL;
  v6 = *(struct IDispatch **)(v3 + 48);
  if ( v6 && (int)ATL::CComDispatchDriver::GetProperty(v6, -709, &pvarg) >= 0 && pvarg.vt == 11 && !pvarg.iVal )
  {
    v7 = ATL::CComControlBase::DoVerbProperties((ATL::CComControlBase *)v3, a2, (HWND)a3);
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
