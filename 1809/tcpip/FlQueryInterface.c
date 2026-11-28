/*
 * XREFs of FlQueryInterface @ 0x1C00A8E30
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisQueryInterfaceApi @ 0x1C00DABD8 (FlpNdisQueryInterfaceApi.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     FlpGetInterfaceActivity @ 0x1C01AED98 (FlpGetInterfaceActivity.c)
 */

__int64 __fastcall FlQueryInterface(__int64 *a1)
{
  __int64 v1; // rdi
  int v3; // edi
  unsigned int v4; // esi
  __int64 v5; // r15
  int v6; // r12d
  __int64 v7; // r14
  int v8; // r13d
  void *v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // rcx
  int v12; // edi
  int v14; // [rsp+30h] [rbp-D0h]
  _BYTE OidRequest[280]; // [rsp+40h] [rbp-C0h] BYREF

  v1 = *a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 46LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
  }
  if ( v1 != *(_QWORD *)(*(_QWORD *)(v1 + 40) + 192LL) )
    return 3221225659LL;
  if ( *((_DWORD *)a1 + 3) != 7 )
  {
    if ( *((_DWORD *)a1 + 3) == 14 )
      return FlpNdisQueryInterfaceApi(a1);
    if ( *((_DWORD *)a1 + 3) == 15 )
      return FlpGetInterfaceActivity(a1);
    return 3221225659LL;
  }
  v3 = *((_DWORD *)a1 + 8);
  v4 = -1073741738;
  v5 = a1[3];
  v6 = *((_DWORD *)a1 + 4);
  v7 = *(_QWORD *)(*a1 + 40);
  v8 = *((_DWORD *)a1 + 2);
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 64), 1u) )
  {
    memset(OidRequest, 0, sizeof(OidRequest));
    KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
    v9 = *(void **)(v7 + 1024);
    *(_DWORD *)&OidRequest[4] = 0;
    *(_DWORD *)OidRequest = 16253334;
    *(_DWORD *)&OidRequest[8] = v8;
    *(_DWORD *)&OidRequest[32] = v6;
    *(_QWORD *)&OidRequest[40] = v5;
    *(_DWORD *)&OidRequest[48] = v3;
    v10 = NdisOidRequest(v9, (PNDIS_OID_REQUEST)OidRequest);
    v11 = v10;
    if ( v10 == 259 )
    {
      KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
      v11 = *(unsigned int *)&OidRequest[272];
    }
    if ( (((_DWORD)v11 + 1073676268) & 0xFFFFFFFD) != 0 )
    {
      v12 = v14;
      if ( (_DWORD)v11 == -1073676265 )
        v11 = 3221225659LL;
    }
    else
    {
      v12 = *(_DWORD *)&OidRequest[56];
      v11 = 3221291030LL;
    }
    v4 = NdisConvertNdisStatusToNtStatus(v11);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 64), 1u);
    if ( v4 == -1073741789 )
      *((_DWORD *)a1 + 8) = v12;
  }
  return v4;
}
