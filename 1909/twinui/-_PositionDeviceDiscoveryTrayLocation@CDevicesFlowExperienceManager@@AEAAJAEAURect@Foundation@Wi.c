/*
 * XREFs of ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1802053E8
 * Callers:
 *     _lambda_bbbe14e8d5fabaa6a6083332744b4cb5_::operator() @ 0x180204530 (_lambda_bbbe14e8d5fabaa6a6083332744b4cb5_--operator().c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180205100 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
        CDevicesFlowExperienceManager *this,
        struct Windows::Foundation::Rect *a2)
{
  __int64 v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  int v5; // eax
  int v6; // eax
  int v8; // [rsp+30h] [rbp-79h] BYREF
  int v9; // [rsp+34h] [rbp-75h] BYREF
  int v10; // [rsp+38h] [rbp-71h] BYREF
  int v11; // [rsp+3Ch] [rbp-6Dh] BYREF
  UINT uEdge; // [rsp+40h] [rbp-69h] BYREF
  _AppBarData pData; // [rsp+48h] [rbp-61h] BYREF
  char v14[32]; // [rsp+80h] [rbp-29h] BYREF
  int *v15; // [rsp+A0h] [rbp-9h]
  int v16; // [rsp+A8h] [rbp-1h]
  int v17; // [rsp+ACh] [rbp+3h]
  int *v18; // [rsp+B0h] [rbp+7h]
  int v19; // [rsp+B8h] [rbp+Fh]
  int v20; // [rsp+BCh] [rbp+13h]
  int *v21; // [rsp+C0h] [rbp+17h]
  int v22; // [rsp+C8h] [rbp+1Fh]
  int v23; // [rsp+CCh] [rbp+23h]
  int *v24; // [rsp+D0h] [rbp+27h]
  int v25; // [rsp+D8h] [rbp+2Fh]
  int v26; // [rsp+DCh] [rbp+33h]
  UINT *p_uEdge; // [rsp+E0h] [rbp+37h]
  int v28; // [rsp+E8h] [rbp+3Fh]
  int v29; // [rsp+ECh] [rbp+43h]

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
      *((float *)a2 + 1) = *((float *)a2 + 1) + *((float *)a2 + 3);
      goto LABEL_6;
    }
    *(float *)a2 = *((float *)a2 + 2) + *(float *)a2;
  }
  else
  {
    *((_DWORD *)a2 + 2) = 0;
  }
LABEL_9:
  v4 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        v3,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v4 > 5u )
  {
    v5 = (int)*(float *)a2;
    v17 = 0;
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v16 = 4;
    v19 = 4;
    v22 = 4;
    v8 = v5;
    v15 = &v8;
    v6 = (int)*((float *)a2 + 1);
    v25 = 4;
    v28 = 4;
    v9 = v6;
    v18 = &v9;
    v10 = (int)*((float *)a2 + 2);
    v21 = &v10;
    v11 = (int)*((float *)a2 + 3);
    v24 = &v11;
    uEdge = pData.uEdge;
    p_uEdge = &uEdge;
    TlgWrite(v4, &unk_1804FCD59, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v14);
  }
  return 0LL;
}
