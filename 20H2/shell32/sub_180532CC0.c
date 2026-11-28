/*
 * XREFs of sub_180532CC0 @ 0x180532CC0
 * Callers:
 *     sub_180532AD0 @ 0x180532AD0 (sub_180532AD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180532CC0(__int64 (__fastcall ***a1)(_QWORD, const IID *, LPPERSISTSTREAM *), IStream *a2)
{
  HRESULT v3; // ebx
  LPPERSISTSTREAM pPStm; // [rsp+20h] [rbp-18h] BYREF

  v3 = (**a1)(a1, &stru_1805FFB48, &pPStm);
  if ( v3 >= 0 )
  {
    v3 = OleSaveToStream(pPStm, a2);
    ((void (__fastcall *)(LPPERSISTSTREAM))pPStm->lpVtbl->Release)(pPStm);
  }
  return (unsigned int)v3;
}
