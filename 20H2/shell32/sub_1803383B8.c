/*
 * XREFs of sub_1803383B8 @ 0x1803383B8
 * Callers:
 *     sub_1803382A0 @ 0x1803382A0 (sub_1803382A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180337920 @ 0x180337920 (sub_180337920.c)
 *     sub_180337BE8 @ 0x180337BE8 (sub_180337BE8.c)
 *     sub_18033855C @ 0x18033855C (sub_18033855C.c)
 *     sub_180338610 @ 0x180338610 (sub_180338610.c)
 *     sub_180338C00 @ 0x180338C00 (sub_180338C00.c)
 */

__int64 __fastcall sub_1803383B8(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), IUnknown *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  IUnknown **v9; // [rsp+30h] [rbp-40h] BYREF
  LPVOID v10; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *v13; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v14[4]; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v15[4]; // [rsp+5Ch] [rbp-14h] BYREF

  v6 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))a3->lpVtbl[2].QueryInterface)(a3, &v10);
  if ( v6 >= 0 || (v6 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))a3->lpVtbl[1].AddRef)(a3, &v10), v6 >= 0) )
  {
    ((void (__fastcall *)(IUnknown *, __int64, _BYTE *))a3->lpVtbl[2].Release)(a3, 4LL, v14);
    if ( (v14[0] & 4) != 0 )
    {
      sub_18033855C(a1, v10);
    }
    else
    {
      v6 = sub_180338C00(v7, a2, a3, &v13, &pv);
      if ( v6 >= 0 )
      {
        ((void (__fastcall *)(IUnknown *, _BYTE *))a3->lpVtbl[3].QueryInterface)(a3, v15);
        if ( (v15[0] & 0x20) == 0 || *(_WORD *)pv )
        {
          v6 = (**a2)(a2, &unk_18060DC70, &v12);
          if ( v6 >= 0 )
          {
            v6 = sub_180337920(v12, a3, v13, &v9);
            if ( v6 >= 0 && (int)sub_180338610(a1, v9, v10, pv) < 0 )
              sub_180337BE8((__int64 *)v9);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        CoTaskMemFree(pv);
        ((void (__fastcall *)(IUnknown *))v13->lpVtbl->Release)(v13);
      }
    }
    CoTaskMemFree(v10);
  }
  return (unsigned int)v6;
}
