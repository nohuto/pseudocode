/*
 * XREFs of sub_1802BB8E4 @ 0x1802BB8E4
 * Callers:
 *     sub_1802BD43C @ 0x1802BD43C (sub_1802BD43C.c)
 *     sub_1802BD7B0 @ 0x1802BD7B0 (sub_1802BD7B0.c)
 * Callees:
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BB8E4(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), void **a2)
{
  int v3; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  int v8; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v9[4]; // [rsp+4Ch] [rbp-14h] BYREF

  *a2 = 0LL;
  v3 = sub_1800626CC(a1, (__int64)&stru_1805FCBF8, &punk, &pv);
  if ( v3 >= 0 )
  {
    v3 = ((__int64 (__fastcall *)(IUnknown *, LPVOID, int *))punk->lpVtbl[7].QueryInterface)(punk, pv, &v8);
    if ( v3 >= 0 )
    {
      if ( v8 == 2 )
      {
        v3 = 0;
        if ( ((int (__fastcall *)(IUnknown *, LPVOID, _QWORD, const IID *, __int64 *))punk->lpVtbl[1].Release)(
               punk,
               pv,
               0LL,
               &stru_18060E120,
               &v7) < 0 )
          goto LABEL_9;
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 72LL))(v7, v9) >= 0 && (v9[0] & 1) != 0 )
          v3 = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        if ( v3 >= 0 )
LABEL_9:
          v3 = SHGetItemFromObject(punk, &stru_1805F46A0, a2);
      }
      else
      {
        v3 = -2147467259;
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
