/*
 * XREFs of sub_180510168 @ 0x180510168
 * Callers:
 *     sub_1800F6268 @ 0x1800F6268 (sub_1800F6268.c)
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 *     sub_1801FD7F4 @ 0x1801FD7F4 (sub_1801FD7F4.c)
 *     sub_18050FE18 @ 0x18050FE18 (sub_18050FE18.c)
 *     sub_180510AD8 @ 0x180510AD8 (sub_180510AD8.c)
 * Callees:
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180510168(IUnknown *a1, IUnknown **a2)
{
  unsigned int v3; // edi
  HRESULT BOOL; // eax
  IPropertyBag *propBag; // [rsp+30h] [rbp-10h] BYREF
  int (__fastcall ***v7)(_QWORD, const IID *, IPropertyBag **); // [rsp+38h] [rbp-8h] BYREF
  IUnknown *value; // [rsp+68h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+30h] BYREF
  __int64 v10; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 )
    *a2 = 0LL;
  ppvOut = 0LL;
  v3 = 0;
  if ( IUnknown_QueryService(a1, &SID_STopLevelBrowser, &stru_1805F7780, &ppvOut) >= 0 )
  {
    v10 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v10) >= 0 )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(__int64, void *, _QWORD, int (__fastcall ****)(_QWORD, const IID *, IPropertyBag **)))(*(_QWORD *)v10 + 56LL))(
             v10,
             ppvOut,
             0LL,
             &v7) >= 0 )
      {
        propBag = 0LL;
        if ( (**v7)(v7, &stru_1805F4118, &propBag) >= 0 )
        {
          BOOL = PSPropertyBag_ReadBOOL(propBag, L"AutoNavigated", (BOOL *)&value);
          v3 = (unsigned int)value;
          if ( BOOL < 0 )
            v3 = 0;
          if ( v3 && a2 )
          {
            value = 0LL;
            if ( (*(int (__fastcall **)(__int64, void *, __int64, IUnknown **))(*(_QWORD *)v10 + 56LL))(
                   v10,
                   ppvOut,
                   0xFFFFFFFFLL,
                   &value) >= 0 )
              IUnknown_Set(a2, value);
            sub_1800870B8((__int64 *)&value);
          }
        }
        sub_1800E2310((__int64 *)&propBag);
      }
      sub_1800870B8((__int64 *)&v7);
    }
    sub_1800870B8(&v10);
  }
  sub_1800870B8((__int64 *)&ppvOut);
  return v3;
}
