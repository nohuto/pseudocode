/*
 * XREFs of sub_180207714 @ 0x180207714
 * Callers:
 *     sub_180205680 @ 0x180205680 (sub_180205680.c)
 *     sub_180205A50 @ 0x180205A50 (sub_180205A50.c)
 *     sub_180206D10 @ 0x180206D10 (sub_180206D10.c)
 *     sub_180208C60 @ 0x180208C60 (sub_180208C60.c)
 *     sub_1802090DC @ 0x1802090DC (sub_1802090DC.c)
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB3E4 @ 0x1801EB3E4 (sub_1801EB3E4.c)
 *     sub_1802047B4 @ 0x1802047B4 (sub_1802047B4.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 */

__int64 __fastcall sub_180207714(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, _QWORD *), _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  IUnknown *v10; // r14
  unsigned int v11; // edi
  int v12; // r15d
  __int64 v13; // r8
  IUnknown *ppunk; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = sub_1801EB3E4((__int64)a2, (__int64)a2, &v20);
  if ( v6 >= 0 )
  {
    if ( !v20 || (unsigned int)sub_180204F88((__int64)a2) || (*(_BYTE *)(a1 + 88) & 2) != 0 )
    {
      return (unsigned int)(**a2)(a2, &stru_1805F46A0, a3);
    }
    else
    {
      v6 = sub_1802047B4(v8, v7, (LPBC *)&punk);
      if ( v6 >= 0 )
      {
        v10 = punk;
        v6 = sub_18002347C((__int64)a2, (__int64)punk, v9, (__int64)&stru_1805F46A0, &v19);
        if ( v6 >= 0 )
        {
          ppunk = *(IUnknown **)(a1 + 184);
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->AddRef)(ppunk);
          v11 = 5;
          v12 = 1;
          do
          {
            if ( !v12
              || (*(unsigned int (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown **))(**(_QWORD **)(a1 + 64) + 144LL))(
                   *(_QWORD *)(a1 + 64),
                   ppunk,
                   v11,
                   &punk) )
            {
              break;
            }
            v11 = 0;
            IUnknown_Set(&ppunk, punk);
            v6 = sub_18002347C((__int64)ppunk, (__int64)v10, v13, (__int64)&stru_1805F46A0, &v18);
            if ( v6 >= 0 )
            {
              if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v19 + 56LL))(
                      v19,
                      v18,
                      0x10000000LL,
                      &v20) )
              {
                v12 = 0;
                v6 = ((__int64 (__fastcall *)(IUnknown *, const IID *, _QWORD *))ppunk->lpVtbl->QueryInterface)(
                       ppunk,
                       &stru_1805F46A0,
                       a3);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          while ( v6 >= 0 );
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          if ( v12 )
            v6 = (**a2)(a2, &stru_1805F46A0, a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
      }
    }
  }
  return (unsigned int)v6;
}
