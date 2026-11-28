/*
 * XREFs of IPropertyStore_GetUnknown @ 0x180473C90
 * Callers:
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18046E448 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     PropVariantClear_0 @ 0x1800F0562 (PropVariantClear_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetUnknown(
        IPropertyStore *pps,
        const _tagpropertykey *ppv,
        const _GUID *a3,
        void **key)
{
  int v5; // ebx
  tagPROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *key = 0LL;
  v5 = pps->GetValue(pps, &PKEY_ThumbnailStream, &propvar);
  if ( v5 >= 0 )
  {
    *key = 0LL;
    v5 = -2147467262;
    if ( propvar.vt == 13 || propvar.vt == 66 )
      v5 = (**(__int64 (__fastcall ***)(unsigned __int64, GUID *, void **))propvar.decVal.Lo64)(
             propvar.decVal.Lo64,
             &GUID_0000000c_0000_0000_c000_000000000046,
             key);
    PropVariantClear_0(&propvar);
  }
  return (unsigned int)v5;
}
