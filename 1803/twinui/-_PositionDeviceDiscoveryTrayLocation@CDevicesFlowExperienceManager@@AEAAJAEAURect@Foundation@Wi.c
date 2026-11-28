/*
 * XREFs of ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180196FE8
 * Callers:
 *     _lambda_058ba25d7ea3205883d9a632b5cfbd27_::operator() @ 0x1801962BC (_lambda_058ba25d7ea3205883d9a632b5cfbd27_--operator().c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180196D20 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1801971B8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
        CDevicesFlowExperienceManager *this,
        struct Windows::Foundation::Rect *a2)
{
  __int64 v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  int v6; // [rsp+38h] [rbp-79h] BYREF
  int v7; // [rsp+3Ch] [rbp-75h] BYREF
  int v8; // [rsp+40h] [rbp-71h] BYREF
  int v9; // [rsp+44h] [rbp-6Dh] BYREF
  UINT uEdge; // [rsp+48h] [rbp-69h] BYREF
  __int64 v11; // [rsp+50h] [rbp-61h]
  _AppBarData pData; // [rsp+58h] [rbp-59h] BYREF
  _BYTE v13[32]; // [rsp+88h] [rbp-29h] BYREF
  int *v14; // [rsp+A8h] [rbp-9h]
  int v15; // [rsp+B0h] [rbp-1h]
  int v16; // [rsp+B4h] [rbp+3h]
  int *v17; // [rsp+B8h] [rbp+7h]
  int v18; // [rsp+C0h] [rbp+Fh]
  int v19; // [rsp+C4h] [rbp+13h]
  int *v20; // [rsp+C8h] [rbp+17h]
  int v21; // [rsp+D0h] [rbp+1Fh]
  int v22; // [rsp+D4h] [rbp+23h]
  int *v23; // [rsp+D8h] [rbp+27h]
  int v24; // [rsp+E0h] [rbp+2Fh]
  int v25; // [rsp+E4h] [rbp+33h]
  UINT *p_uEdge; // [rsp+E8h] [rbp+37h]
  int v27; // [rsp+F0h] [rbp+3Fh]
  int v28; // [rsp+F4h] [rbp+43h]

  v11 = -2LL;
  pData.cbSize = 48;
  memset_0(&pData.hWnd, 0, 0x28uLL);
  if ( !(unsigned int)SHAppBarMessage(5u, &pData) )
    return 0LL;
  if ( pData.uEdge )
  {
    if ( pData.uEdge == 1 )
    {
LABEL_6:
      *((_DWORD *)a2 + 3) = 0;
      goto LABEL_9;
    }
    if ( pData.uEdge != 2 )
    {
      *((float *)a2 + 1) = *((float *)a2 + 3) + *((float *)a2 + 1);
      goto LABEL_6;
    }
    *(float *)a2 = *((float *)a2 + 2) + *(float *)a2;
  }
  else
  {
    *((_DWORD *)a2 + 2) = 0;
  }
LABEL_9:
  v4 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                           v3,
                                           lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v4 > 5u )
  {
    v6 = (int)*(float *)a2;
    v14 = &v6;
    v15 = 4;
    v16 = 0;
    v7 = (int)*((float *)a2 + 1);
    v17 = &v7;
    v18 = 4;
    v19 = 0;
    v8 = (int)*((float *)a2 + 2);
    v20 = &v8;
    v21 = 4;
    v22 = 0;
    v9 = (int)*((float *)a2 + 3);
    v23 = &v9;
    v24 = 4;
    v25 = 0;
    uEdge = pData.uEdge;
    p_uEdge = &uEdge;
    v27 = 4;
    v28 = 0;
    TlgWrite(v4, &unk_180488A5D, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v13);
  }
  return 0LL;
}
