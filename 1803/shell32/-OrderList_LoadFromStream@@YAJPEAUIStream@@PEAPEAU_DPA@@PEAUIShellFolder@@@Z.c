/*
 * XREFs of ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18049034C
 * Callers:
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x18048FA80 (-Load@CISFBand@@UEAAJPEAUIStream@@@Z.c)
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x180491B9C (-_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x180496480 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x1804A9220 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x18049031C (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     DPA_LoadStream @ 0x1804B3A20 (DPA_LoadStream.c)
 */

__int64 __fastcall OrderList_LoadFromStream(struct IStream *pstream, struct _DPA **a2, struct IShellFolder *a3)
{
  __int64 result; // rax
  bool v7; // zf
  HDPA phdpa; // [rsp+20h] [rbp-38h] BYREF
  _BYTE pv[4]; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+2Ch] [rbp-2Ch]

  phdpa = 0LL;
  if ( IStream_Read(pstream, pv, 8u) >= 0 )
  {
    DPA_LoadStream(&phdpa, (PFNDPASTREAM)OrderItem_LoadFromStream, pstream, a3);
    if ( v10 != 2 )
      OrderList_Destroy(&phdpa);
  }
  result = 2147500037LL;
  v7 = phdpa == 0LL;
  *a2 = phdpa;
  if ( !v7 )
    return 0LL;
  return result;
}
