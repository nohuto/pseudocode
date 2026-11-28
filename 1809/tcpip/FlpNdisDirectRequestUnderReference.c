/*
 * XREFs of FlpNdisDirectRequestUnderReference @ 0x1C01B1BD0
 * Callers:
 *     FlpNdisDirectRequest @ 0x1C01B1B28 (FlpNdisDirectRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall FlpNdisDirectRequestUnderReference(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        int a7,
        _DWORD *a8)
{
  void *v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rcx
  _BYTE OidRequest[280]; // [rsp+30h] [rbp-D0h] BYREF

  memset(OidRequest, 0, sizeof(OidRequest));
  KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
  v11 = *(void **)(a1 + 1024);
  *(_QWORD *)&OidRequest[40] = a6;
  *(_DWORD *)&OidRequest[48] = a7;
  *(_DWORD *)OidRequest = 16253334;
  *(_DWORD *)&OidRequest[8] = a2;
  *(_DWORD *)&OidRequest[4] = 1;
  *(_DWORD *)&OidRequest[32] = a4;
  v12 = NdisDirectOidRequest(v11, (PNDIS_OID_REQUEST)OidRequest);
  v13 = v12;
  if ( v12 == 259 )
  {
    if ( a5 )
    {
      KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
      v13 = *(unsigned int *)&OidRequest[272];
    }
    else
    {
      NdisCancelDirectOidRequest(*(NDIS_HANDLE *)(a1 + 1024), OidRequest);
      v13 = 3221226029LL;
    }
  }
  if ( (((_DWORD)v13 + 1073676268) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v13 == -1073676265 )
      v13 = 3221225659LL;
  }
  else
  {
    if ( a8 )
      *a8 = *(_DWORD *)&OidRequest[56];
    v13 = 3221291030LL;
  }
  return NdisConvertNdisStatusToNtStatus(v13);
}
