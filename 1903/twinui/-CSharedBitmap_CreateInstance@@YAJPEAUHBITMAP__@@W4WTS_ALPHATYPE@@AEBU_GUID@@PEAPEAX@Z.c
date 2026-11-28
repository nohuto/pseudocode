/*
 * XREFs of ?CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18026B9D4
 * Callers:
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18027304C (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSharedBitmap_CreateInstance(HBITMAP__ *hbmp, WTS_ALPHATYPE ppv, ISharedBitmap *a3, void **wtsat)
{
  HRESULT Instance; // ebx
  ISharedBitmap *psb; // [rsp+50h] [rbp+18h] BYREF

  psb = a3;
  *wtsat = 0LL;
  Instance = CoCreateInstance(
               &GUID_4db26476_6787_4046_b836_e8412a9e8a27,
               0LL,
               1u,
               &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
               (LPVOID *)&psb);
  if ( Instance < 0 )
  {
    DeleteObject(hbmp);
  }
  else
  {
    Instance = psb->InitializeBitmap(psb, hbmp, WTSAT_ARGB);
    if ( Instance >= 0 )
      Instance = psb->QueryInterface(psb, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, wtsat);
    psb->Release(psb);
  }
  return (unsigned int)Instance;
}
