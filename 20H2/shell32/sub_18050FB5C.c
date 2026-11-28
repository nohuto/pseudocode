/*
 * XREFs of sub_18050FB5C @ 0x18050FB5C
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 *     sub_1801CE694 @ 0x1801CE694 (sub_1801CE694.c)
 *     sub_180278794 @ 0x180278794 (sub_180278794.c)
 *     SHELL32_891 @ 0x180278A20 (SHELL32_891.c)
 *     sub_180428848 @ 0x180428848 (sub_180428848.c)
 *     sub_1804FCFAC @ 0x1804FCFAC (sub_1804FCFAC.c)
 *     sub_1804FFBC4 @ 0x1804FFBC4 (sub_1804FFBC4.c)
 *     sub_180500B70 @ 0x180500B70 (sub_180500B70.c)
 *     sub_18050F8A0 @ 0x18050F8A0 (sub_18050F8A0.c)
 *     sub_18050F8C0 @ 0x18050F8C0 (sub_18050F8C0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050FB5C(__int64 (__fastcall *a1)(LONGLONG, __int64), __int64 a2)
{
  HRESULT Instance; // edi
  char v5; // bl
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+18h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+20h] BYREF

  punk = 0LL;
  Instance = CoCreateInstance(&stru_180602E28, 0LL, 5u, &stru_1805F7E10, (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    ppvOut = 0LL;
    Instance = IUnknown_QueryService(punk, &stru_18064F690, &stru_180610570, &ppvOut);
    if ( Instance >= 0 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(void *, __int64, VARIANTARG *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               1LL,
               &pvarg) )
        {
          break;
        }
        v5 = a1(pvarg.llVal, a2);
        VariantClear(&pvarg);
      }
      while ( v5 );
    }
    sub_1800E2310((__int64 *)&ppvOut);
  }
  if ( punk )
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return (unsigned int)Instance;
}
