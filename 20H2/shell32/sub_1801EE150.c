/*
 * XREFs of sub_1801EE150 @ 0x1801EE150
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DBCC @ 0x18011DBCC (sub_18011DBCC.c)
 *     sub_18011DC0C @ 0x18011DC0C (sub_18011DC0C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F4710 @ 0x1801F4710 (sub_1801F4710.c)
 *     sub_1801F6600 @ 0x1801F6600 (sub_1801F6600.c)
 *     sub_1801F7604 @ 0x1801F7604 (sub_1801F7604.c)
 *     sub_1801F8B38 @ 0x1801F8B38 (sub_1801F8B38.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1801EE150(__int64 a1, __int64 a2, _WORD *a3, int a4)
{
  int v7; // esi
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // r9
  int v10; // eax
  unsigned int v11; // eax
  int v12; // edi
  void *v13; // rcx
  LPVOID v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h] BYREF
  int v17; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v20[2]; // [rsp+58h] [rbp-28h] BYREF
  char v21; // [rsp+68h] [rbp-18h]

  v7 = 0;
  v8 = 0LL;
  v16 = 0LL;
  v9 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 904);
  if ( v9 )
  {
    v10 = (**v9)(*(_QWORD *)(a1 + 904), &unk_1806041B8, &v16);
    v8 = v16;
  }
  else
  {
    v10 = -2147467259;
  }
  v17 = v10;
  if ( v10 >= 0 && v8 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, 1LL);
  v20[0] = &v17;
  v20[1] = &v16;
  v21 = 1;
  v11 = *(_DWORD *)(a1 + 472) & 0xFFFFFFDF;
  *(_DWORD *)(a1 + 472) = v11;
  v12 = 0;
  v15 = 0LL;
  if ( a3 && *a3 )
  {
    ppvOut = 0LL;
    if ( (v11 & 0x100000) != 0 )
    {
      sub_18001D3AC((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 224), &stru_180607BB0, &iid, &ppvOut) >= 0 )
        v7 = 1;
    }
    v12 = sub_1801F8B38((IUnknown *)(a1 - 328), (__int64)&v15);
    if ( v12 >= 0 && v15 )
    {
      if ( v7 )
      {
        pv = 0LL;
        if ( (int)sub_18008C0D4(*(const ITEMIDLIST **)(a1 + 392), (const ITEMIDLIST *)v15, (LPITEMIDLIST *)&pv) >= 0 )
          sub_1801F6600(a1 - 328, pv, 0LL);
        CoTaskMemFree(pv);
      }
      else
      {
        sub_1801F7604(a1 - 328, (_DWORD)v15, 25, 1, 0LL);
      }
    }
    sub_18001D3AC((__int64 *)&ppvOut);
  }
  sub_1800444F8((__int64 *)(a1 + 256));
  if ( v12 >= 0 && !a4 )
    sub_1801F4710(a1 - 328, v15);
  v13 = v15;
  v15 = 0LL;
  CoTaskMemFree(v13);
  sub_18011DC0C((__int64)v20);
  sub_18011DBCC(&v16);
  return (unsigned int)v12;
}
