/*
 * XREFs of sub_18008B4EC @ 0x18008B4EC
 * Callers:
 *     sub_180075940 @ 0x180075940 (sub_180075940.c)
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18008B67C @ 0x18008B67C (sub_18008B67C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008B4EC(IUnknown *punkSite)
{
  unsigned int v2; // edi
  struct IUnknownVtbl *lpVtbl; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h] BYREF
  __int64 v9; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  if ( (int)sub_18008B67C(punkSite, 0LL) >= 0 )
  {
    lpVtbl = punkSite[69].lpVtbl;
    if ( lpVtbl )
    {
      if ( (*(int (__fastcall **)(struct IUnknownVtbl *, const IID *, __int64 *))lpVtbl->QueryInterface)(
             lpVtbl,
             &stru_1805F7780,
             &v9) >= 0 )
      {
        v2 = -2147467259;
        (*(void (__fastcall **)(__int64, IUnknown **, __int64 *, __int64 *))(*(_QWORD *)v9 + 128LL))(
          v9,
          &punk,
          &v6,
          &v8);
        if ( punk )
        {
          IUnknown_SetSite(punk, punkSite);
          if ( v6 )
          {
            if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))punk->lpVtbl->QueryInterface)(
                   punk,
                   &stru_1805FF8A8,
                   &v7) >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, v6, v8);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
          IUnknown_SetSite(punk, 0LL);
          sub_1800444F8(&v8);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return v2;
}
