/*
 * XREFs of ?_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAU_GUID@@@Z @ 0x1803C3CF8
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x1803C3210 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetAsCLSID@CPropVariant@@QEBAJPEAU_GUID@@@Z @ 0x1801ECA18 (-GetAsCLSID@CPropVariant@@QEBAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CExecuteAppIDAndActivationContext::_GetGUIDProperty(
        CExecuteAppIDAndActivationContext *this,
        struct IShellItem2 *a2,
        const struct _tagpropertykey *a3,
        struct _GUID *a4)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  HRESULT AsCLSID; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = GUID_NULL;
  lpVtbl = a2->lpVtbl;
  pvar.vt = 0;
  AsCLSID = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, PROPVARIANT *))lpVtbl->GetProperty)(
              a2,
              &PKEY_Setting_HostID,
              &pvar);
  if ( AsCLSID >= 0 )
    AsCLSID = CPropVariant::GetAsCLSID(&pvar, a4);
  PropVariantClear(&pvar);
  return (unsigned int)AsCLSID;
}
