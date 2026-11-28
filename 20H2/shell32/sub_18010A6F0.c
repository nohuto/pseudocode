/*
 * XREFs of sub_18010A6F0 @ 0x18010A6F0
 * Callers:
 *     sub_18010A6E0 @ 0x18010A6E0 (sub_18010A6E0.c)
 * Callees:
 *     sub_18010A774 @ 0x18010A774 (sub_18010A774.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024FEC0 @ 0x18024FEC0 (sub_18024FEC0.c)
 */

__int64 __fastcall sub_18010A6F0(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v8; // r8
  int v9; // ebx
  IUnknown *v11; // rsi
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v14[4]; // [rsp+3Ch] [rbp-14h] BYREF

  if ( (*(_BYTE *)(a1 + 32) & 1) != 0 )
  {
    *a4 = 2;
    v9 = sub_18024FEC0(a1, &punk);
    if ( v9 >= 0 )
    {
      v11 = punk;
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl[1].Release)(punk);
      while ( 1 )
      {
        v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, IUnknown **, int *))v11->lpVtbl[1].QueryInterface)(
               v11,
               1LL,
               &punk,
               &v13);
        if ( v9 < 0 || !v13 )
          break;
        IUnknown_SetSite(punk, *(IUnknown **)(a1 - 8));
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD, _BYTE *))punk->lpVtbl[2].AddRef)(punk, a2, 0LL, v14);
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        if ( (v14[0] & 2) == 0 )
        {
          *a4 = 0;
          break;
        }
      }
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
    }
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( !v8 )
      v8 = *(_QWORD *)(a1 - 8);
    return (unsigned int)sub_18010A774(a1, *(_QWORD *)(a1 - 24), v8, a2, a3, (__int64)a4);
  }
  return (unsigned int)v9;
}
