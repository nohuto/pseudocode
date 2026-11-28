/*
 * XREFs of sub_1802BD614 @ 0x1802BD614
 * Callers:
 *     sub_1802BBE20 @ 0x1802BBE20 (sub_1802BBE20.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     sub_1800F7D38 @ 0x1800F7D38 (sub_1800F7D38.c)
 *     sub_1800F7D8C @ 0x1800F7D8C (sub_1800F7D8C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BD614(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  int v4; // ebx
  IUnknown *v6; // [rsp+30h] [rbp-9h] BYREF
  void *ppv; // [rsp+38h] [rbp-1h] BYREF
  __int64 v8; // [rsp+40h] [rbp+7h] BYREF
  __int64 v9; // [rsp+48h] [rbp+Fh] BYREF
  __int128 v10; // [rsp+50h] [rbp+17h] BYREF
  _OWORD v11[2]; // [rsp+60h] [rbp+27h] BYREF

  *a3 = 0LL;
  v4 = SHGetItemFromObject(a2, &stru_1805F46A0, &ppv);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)sub_1800F7D38((__int64)ppv) )
    {
      v4 = sub_1800F7D8C((IUnknown *)ppv, &v6);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, void *, __int64 *))v6->lpVtbl[1].QueryInterface)(
               v6,
               0LL,
               &unk_1805F45B8,
               &unk_1805F6280,
               &v9);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, void *, __int64 *))v6->lpVtbl[1].QueryInterface)(
                 v6,
                 0LL,
                 &unk_1805F4668,
                 &unk_1805F6290,
                 &v8);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 24LL))(v8, &v10);
            if ( v4 >= 0 )
            {
              v11[0] = v10;
              v11[1] = xmmword_180601AD0;
              v4 = (*(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD *))(*(_QWORD *)v9 + 40LL))(v9, v11, a3);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
      }
    }
    else
    {
      v4 = -2147467259;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
