/*
 * XREFs of ?OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x180508070
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFolder2@@@Z @ 0x1805080F4 (-OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFo.c)
 */

HRESULT __fastcall OrderItem_SaveToStream(
        DPASTREAMINFO *pinfo,
        struct IStream *pstream,
        const struct IShellFolder2 *pvInstData)
{
  const struct ORDERITEM2 *pvItem; // rbx
  HRESULT result; // eax
  _DWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  pvItem = (const struct ORDERITEM2 *)pinfo->pvItem;
  result = 1;
  if ( *(_QWORD *)pvItem )
  {
    v7[0] = OrderItem_SaveToStreamWorker((const struct ORDERITEM2 *)pinfo->pvItem, 0LL, 0LL, pvInstData);
    v7[1] = *((_DWORD *)pvItem + 2);
    result = OrderItem_SaveToStreamWorker(pvItem, (const struct tagOISTREAMITEM *)v7, pstream, pvInstData);
    if ( result >= 0 )
      return 0;
  }
  return result;
}
