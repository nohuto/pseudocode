/*
 * XREFs of IPropertyStore_GetUnknown @ 0x1803E0DF8
 * Callers:
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1803DB6C4 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     PropVariantClear_0 @ 0x1800B8959 (PropVariantClear_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetUnknown(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &PKEY_ThumbnailStream,
         &pvar);
  if ( v5 >= 0 )
  {
    *a4 = 0LL;
    v5 = -2147467262;
    if ( pvar.vt == 13 || pvar.vt == 66 )
      v5 = (**(__int64 (__fastcall ***)(LARGE_INTEGER, GUID *, _QWORD *))pvar.hVal.QuadPart)(
             pvar.hVal,
             &GUID_0000000c_0000_0000_c000_000000000046,
             a4);
    PropVariantClear_0(&pvar);
  }
  return (unsigned int)v5;
}
