/*
 * XREFs of ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x18031AFE0
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x180314650 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800210F8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18003BC58 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_Search @ 0x1800EDD60 (DPA_Search.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FCC20 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z @ 0x1803183F8 (-SortedInsertPtr@-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(
        __int64 a1,
        HDPA *a2,
        __int64 a3,
        unsigned int a4,
        int a5)
{
  HRESULT v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // r8
  WCHAR *v11; // rcx
  int appended; // eax
  int lParam; // [rsp+20h] [rbp-58h]
  LPWSTR ppwsz; // [rsp+40h] [rbp-38h] BYREF

  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(a2, a4) )
  {
    v8 = -2147467259;
    goto LABEL_18;
  }
  v8 = 0;
  v9 = 0;
  while ( v9 < a4 )
  {
    v8 = SHStrDupW(*(LPCWSTR *)(a3 + 8LL * v9), &ppwsz);
    if ( v8 >= 0 )
    {
      if ( a5 )
      {
        if ( DPA_Search(*a2, ppwsz, 0, (PFNDACOMPARE)DPA_StrCmpICB<unsigned short>, 0LL, 1u) == -1 )
        {
          v8 = -2147024882;
          if ( CDPA<unsigned short,CTContainer_PolicyCoTaskMem>::SortedInsertPtr(
                 a2,
                 ppwsz,
                 v10,
                 (int (__stdcall *)(void *, void *, LPARAM))DPA_StrCmpICB<unsigned short>,
                 lParam,
                 4,
                 ppwsz) != -1 )
          {
            v11 = 0LL;
            v8 = 0;
            goto LABEL_12;
          }
        }
        v11 = ppwsz;
      }
      else
      {
        appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a2, ppwsz);
        v11 = ppwsz;
        v8 = appended;
        if ( appended >= 0 )
          v11 = 0LL;
LABEL_12:
        ppwsz = v11;
      }
      CoTaskMemFree(v11);
    }
    ++v9;
    if ( v8 < 0 )
      break;
  }
  if ( v8 < 0 )
LABEL_18:
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(a2);
  return (unsigned int)v8;
}
