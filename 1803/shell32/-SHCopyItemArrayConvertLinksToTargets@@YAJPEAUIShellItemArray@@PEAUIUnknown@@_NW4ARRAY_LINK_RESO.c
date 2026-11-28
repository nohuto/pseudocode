/*
 * XREFs of ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1801EA338
 * Callers:
 *     ?_OnOpenWith@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1801EE1F0 (-_OnOpenWith@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803031E0 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801801F4 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?_IsThereAnyLink@@YA_NPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z @ 0x1801ED8CC (-_IsThereAnyLink@@YA_NPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z.c)
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1801EF00C (-_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAP.c)
 */

__int64 __fastcall SHCopyItemArrayConvertLinksToTargets(
        struct IShellItemArray *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        struct IShellItemArray **a5)
{
  int EstimatedCount; // edi
  unsigned int v10; // [rsp+20h] [rbp-28h] BYREF

  v10 = 0;
  *a5 = 0LL;
  if ( a1 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a1, &v10);
    if ( EstimatedCount >= 0 && v10 )
    {
      if ( (unsigned __int8)_IsThereAnyLink(a1, a4) )
      {
        return (unsigned int)_ResolveItemArray(a1, a2, a4, a5);
      }
      else
      {
        *a5 = a1;
        ((void (__fastcall *)(struct IShellItemArray *))a1->lpVtbl->AddRef)(a1);
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)EstimatedCount;
}
