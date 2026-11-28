/*
 * XREFs of ?PublishNetworkState@CSkyDriveNetworkStatesSSO@@AEAAJW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x180075F94
 * Callers:
 *     ?UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAXXZ @ 0x180075E58 (-UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x180076020 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::PublishNetworkState(__int64 a1, int a2)
{
  const struct _TlgProvider_t *v2; // rcx
  NTSTATUS v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp-58h] BYREF
  int Buffer; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  int *v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  Buffer = a2;
  v2 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<CloudFileProvider>::get(
                                           a1,
                                           lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v2 > 5u )
  {
    v11 = 0;
    v6 = Buffer;
    v9 = &v6;
    v10 = 4;
    TlgWrite(v2, &unk_1805F0543, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v3 = RtlPublishWnfStateData(WNF_SHEL_CACHED_CLOUD_NETWORK_STATE, 0LL, &Buffer, 4u, 0LL);
  v4 = v3 | 0x10000000;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x107,
      (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
      (const char *)v4);
  return v4;
}
