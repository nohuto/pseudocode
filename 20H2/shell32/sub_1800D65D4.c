/*
 * XREFs of sub_1800D65D4 @ 0x1800D65D4
 * Callers:
 *     sub_1800D53EC @ 0x1800D53EC (sub_1800D53EC.c)
 *     sub_1800D64F8 @ 0x1800D64F8 (sub_1800D64F8.c)
 *     sub_18024D2A0 @ 0x18024D2A0 (sub_18024D2A0.c)
 *     sub_1804F24B0 @ 0x1804F24B0 (sub_1804F24B0.c)
 * Callees:
 *     sub_1800C5088 @ 0x1800C5088 (sub_1800C5088.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D65D4(IUnknown *punk, IID *riid, void **ppvOut)
{
  int Service; // ebx
  IUnknown *punka; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOuta; // [rsp+38h] [rbp-30h] BYREF

  *ppvOut = 0LL;
  Service = -2147467259;
  if ( punk )
  {
    if ( IUnknown_QueryService(punk, &stru_1805FEE60, &stru_1805FEE70, &ppvOuta) < 0 )
    {
      Service = sub_1800C5088(punk, &IID_ICommDlgBrowser, (__int64)&stru_1805F5240, (__int64)riid, ppvOut);
      if ( Service < 0 )
        return (unsigned int)IUnknown_QueryService(punk, &SID_STopLevelBrowser, riid, ppvOut);
    }
    else
    {
      Service = (*(__int64 (__fastcall **)(void *, const IID *, IUnknown **))(*(_QWORD *)ppvOuta + 104LL))(
                  ppvOuta,
                  &stru_1805F6200,
                  &punka);
      if ( Service >= 0 )
      {
        Service = IUnknown_QueryService(punka, &IID_IShellBrowser, riid, ppvOut);
        ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOuta + 16LL))(ppvOuta);
    }
  }
  return (unsigned int)Service;
}
