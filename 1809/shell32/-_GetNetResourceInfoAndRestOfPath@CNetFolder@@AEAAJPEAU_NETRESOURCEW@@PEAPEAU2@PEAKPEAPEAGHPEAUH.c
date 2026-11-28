/*
 * XREFs of ?_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUHWND__@@@Z @ 0x180385968
 * Callers:
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180387B54 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048314 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180052578 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     IsNetworkAuthorizationError @ 0x1801F3B68 (IsNetworkAuthorizationError.c)
 *     ?_GetNameForParsing@CNetFolder@@AEAAPEBGPEBGPEAGH@Z @ 0x180385720 (-_GetNameForParsing@CNetFolder@@AEAAPEBGPEBGPEAGH@Z.c)
 *     ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x1803860D4 (-_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z.c)
 */

__int64 __fastcall CNetFolder::_GetNetResourceInfoAndRestOfPath(
        CNetFolder *this,
        struct _NETRESOURCEW *a2,
        struct _NETRESOURCEW **a3,
        unsigned int *a4,
        unsigned __int16 **a5,
        int a6,
        HWND hwndOwner)
{
  CNetFolder *v10; // rcx
  int ResourceInformationAlloc; // eax
  __int64 v12; // r8
  signed int v13; // ebx
  CPublishedItemsService *v14; // rcx
  signed int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  signed int v18; // edi
  CNetFolder *v19; // rcx
  const unsigned __int16 *NameForParsing; // rax
  char *v21; // rdi
  int v22; // eax
  signed int v23; // eax
  CNetFolder *v24; // rcx
  CNetFolder *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 v28; // r9
  char v30[528]; // [rsp+40h] [rbp-468h] BYREF
  char v31[528]; // [rsp+250h] [rbp-258h] BYREF

  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids);
  }
  ResourceInformationAlloc = CNetFolder::_GetResourceInformationAlloc(v10, a2, a3, a4, a5, a6);
  v13 = ResourceInformationAlloc;
  if ( ResourceInformationAlloc < 0
    && (ResourceInformationAlloc != -2147024829 || !SHRestricted(REST_DONTRETRYBADNETNAME)) )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)v14, (__int64)&Shell32_NetFolder_WNetUseConnection_Start, v12);
    v15 = WNetUseConnectionW(0LL, a2, 0LL, 0LL, 0, 0LL, 0LL, 0LL);
    v18 = v15;
    if ( v15 > 0 )
      v18 = (unsigned __int16)v15 | 0x80070000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v16, (__int64)&Shell32_NetFolder_WNetUseConnection_Stop, v17);
    if ( v18 < 0 )
    {
      v13 = v18;
      if ( IsNetworkAuthorizationError(v18) )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids);
        }
        NameForParsing = CNetFolder::_GetNameForParsing(v19, (char *)a2->lpRemoteName, v30);
        v21 = (char *)NameForParsing;
        if ( NameForParsing )
          v22 = StringCchCopyNW(v31, 260LL, v30, ((char *)NameForParsing - v30) >> 1);
        else
          v22 = StringCchCopyW(v31, 260LL, v30);
        v13 = v22;
        if ( v22 >= 0 )
        {
          if ( v21 || !hwndOwner )
          {
            v25 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x23u,
                (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids);
            }
            v13 = CNetFolder::_GetResourceInformationAlloc(v25, a2, a3, a4, a5, 1);
            if ( v13 >= 0 && v21 )
            {
              v28 = -1LL;
              do
                ++v28;
              while ( *(_WORD *)&v21[2 * v28] );
              _AllocStringWorker<CTLocalAllocPolicy>(v27, v26, v21, v28, 1LL, a5);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x20u,
                (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids);
            }
            v23 = WNetUseConnectionW(hwndOwner, a2, 0LL, 0LL, 8u, 0LL, 0LL, 0LL);
            v13 = v23;
            if ( v23 > 0 )
              v13 = (unsigned __int16)v23 | 0x80070000;
            if ( v13 < 0 )
            {
              if ( v13 != -2147023673
                && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x22u,
                  (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids,
                  v13);
              }
            }
            else
            {
              v24 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x21u,
                  (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids);
              }
              return (unsigned int)CNetFolder::_GetResourceInformationAlloc(v24, a2, a3, a4, a5, a6);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v13;
}
