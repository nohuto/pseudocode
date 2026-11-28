/*
 * XREFs of ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x18016CF9C
 * Callers:
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18016CDF0 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CE70 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18016D030 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 GlobalInterfaceTable::s_Retrieve(void)
{
  unsigned __int32 v0; // ebx
  HRESULT Instance; // eax
  LPVOID v2; // rcx
  signed __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( !GlobalInterfaceTable::s_pGlobalInterfaceTable )
  {
    v4 = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_StdGlobalInterfaceTable,
                 0LL,
                 1u,
                 &GUID_00000146_0000_0000_c000_000000000046,
                 (LPVOID *)&v4);
    v2 = (LPVOID)v4;
    v0 = Instance;
    if ( Instance >= 0 )
    {
      v2 = (LPVOID)v4;
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)&GlobalInterfaceTable::s_pGlobalInterfaceTable,
              v4,
              0LL) )
        v2 = 0LL;
    }
    if ( v2 )
    {
      v4 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
    }
  }
  return v0;
}
