/*
 * XREFs of sub_1802306DC @ 0x1802306DC
 * Callers:
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 *     sub_180126A80 @ 0x180126A80 (sub_180126A80.c)
 *     sub_180254ADC @ 0x180254ADC (sub_180254ADC.c)
 *     sub_1802B2750 @ 0x1802B2750 (sub_1802B2750.c)
 *     sub_18032379C @ 0x18032379C (sub_18032379C.c)
 *     sub_1803C0250 @ 0x1803C0250 (sub_1803C0250.c)
 *     sub_1803D3B08 @ 0x1803D3B08 (sub_1803D3B08.c)
 *     sub_1804ACF14 @ 0x1804ACF14 (sub_1804ACF14.c)
 *     sub_180514BB8 @ 0x180514BB8 (sub_180514BB8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802306DC(IStream **a1)
{
  IStream *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CoReleaseMarshalData(v1);
    return ((__int64 (__fastcall *)(IStream *))v1->lpVtbl->Release)(v1);
  }
  return result;
}
