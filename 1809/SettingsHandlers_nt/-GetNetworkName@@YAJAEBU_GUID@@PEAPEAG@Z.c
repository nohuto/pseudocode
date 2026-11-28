/*
 * XREFs of ?GetNetworkName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800F3984
 * Callers:
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800F1F50 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B7F3C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800F4334 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetNetworkName(const struct _GUID *a1, unsigned __int16 **a2)
{
  int NetworkFromAdapterId; // edi
  struct INetwork *v4; // rbx
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-38h]
  BSTR bstrString; // [rsp+68h] [rbp+10h] BYREF
  struct INetwork *v11; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  NetworkFromAdapterId = _GetNetworkFromAdapterId(a1, &v11);
  v4 = v11;
  if ( NetworkFromAdapterId >= 0 )
  {
    bstrString = 0LL;
    NetworkFromAdapterId = ((__int64 (__fastcall *)(struct INetwork *, BSTR *))v11->lpVtbl->GetName)(v11, &bstrString);
    if ( NetworkFromAdapterId >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( bstrString[v7] );
      _AllocStringWorker<CTCoAllocPolicy>(v6, v5, (const unsigned __int16 *)bstrString, v7, v9, a2);
    }
    SysFreeString(bstrString);
  }
  if ( v4 )
    ((void (__fastcall *)(struct INetwork *))v4->lpVtbl->Release)(v4);
  return (unsigned int)NetworkFromAdapterId;
}
