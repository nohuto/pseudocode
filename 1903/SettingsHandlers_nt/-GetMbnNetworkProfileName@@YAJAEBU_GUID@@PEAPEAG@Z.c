/*
 * XREFs of ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x18010F504
 * Callers:
 *     ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x18010EF24 (-GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z.c)
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x18010FC5C (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 *     ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x18010FF2C (-SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800D858C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x180102708 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     ?GetMbnConnection@@YAJAEBU_GUID@@PEAPEAUIMbnConnection@@@Z @ 0x18010F328 (-GetMbnConnection@@YAJAEBU_GUID@@PEAPEAUIMbnConnection@@@Z.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x18020B018 (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetMbnNetworkProfileName(const struct _GUID *a1, unsigned __int16 **a2)
{
  int MbnConnection; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-40h]
  _OWORD v13[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-8h]
  int v15; // [rsp+98h] [rbp+38h] BYREF
  BSTR bstrString; // [rsp+A0h] [rbp+40h] BYREF
  struct IMbnConnection *v17; // [rsp+A8h] [rbp+48h] BYREF

  *a2 = 0LL;
  v17 = 0LL;
  MbnConnection = GetMbnConnection(a1, &v17);
  if ( MbnConnection >= 0 )
  {
    bstrString = 0LL;
    MbnConnection = ((__int64 (__fastcall *)(struct IMbnConnection *, int *, BSTR *))v17->lpVtbl->GetConnectionState)(
                      v17,
                      &v15,
                      &bstrString);
    if ( MbnConnection >= 0 )
    {
      if ( v15 == 1 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( bstrString[v7] );
        MbnConnection = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, (const unsigned __int16 *)bstrString, v7, v12, a2);
      }
      else
      {
        memset(v13, 0, sizeof(v13));
        v14 = 0LL;
        MbnConnection = CMbnApiUtil::GetDefaultProfileName((CMbnApiUtil *)v13, a1, (unsigned __int16 **)&bstrString);
        if ( MbnConnection >= 0 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( bstrString[v10] );
          MbnConnection = _AllocStringWorker<CTCoAllocPolicy>(
                            v9,
                            v8,
                            (const unsigned __int16 *)bstrString,
                            v10,
                            v12,
                            a2);
        }
        CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)v13);
      }
    }
    SysFreeString(bstrString);
  }
  if ( v17 )
    ((void (__fastcall *)(struct IMbnConnection *))v17->lpVtbl->Release)(v17);
  return (unsigned int)MbnConnection;
}
