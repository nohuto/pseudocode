/*
 * XREFs of sub_18057521C @ 0x18057521C
 * Callers:
 *     sub_180574984 @ 0x180574984 (sub_180574984.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006EB3C @ 0x18006EB3C (sub_18006EB3C.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045E0EC @ 0x18045E0EC (sub_18045E0EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18057521C(__int64 a1, IUnknown **a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  LPBC ppbc[3]; // [rsp+48h] [rbp-18h] BYREF

  ppbc[1] = (LPBC)-2LL;
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 168) )
  {
    sub_18006EB3C(ppbc);
    v4 = sub_18045E0EC(ppbc, (__int64)L"HeterogeneousContextMenu");
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPBC, void *, const IID *, IUnknown **))(**(_QWORD **)(a1 + 168) + 24LL))(
             *(_QWORD *)(a1 + 168),
             ppbc[0],
             &unk_1805F6618,
             &stru_1805F4A18,
             a2);
      if ( v4 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 184) )
        {
          ppvOut = 0LL;
          sub_18001D3AC((__int64 *)&ppvOut);
          v4 = IUnknown_QueryService(*a2, &SID_CtxQueryAssociations, &stru_1805F68A8, &ppvOut);
          if ( v4 < 0 )
            goto LABEL_12;
          v8 = 0LL;
          sub_18001D3AC(&v8);
          v4 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 184))(
                 *(_QWORD *)(a1 + 184),
                 &stru_1805F68A8,
                 &v8);
          if ( v4 >= 0 )
          {
            v7 = 0LL;
            v5 = v8;
            sub_18001D3AC(&v7);
            v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &v7);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v7);
            sub_18001D3AC(&v7);
          }
          sub_18001D3AC(&v8);
          if ( v4 < 0 )
LABEL_12:
            sub_1800DE7B0((__int64 *)a2);
          sub_18001D3AC((__int64 *)&ppvOut);
        }
      }
    }
    sub_18001DEC0((__int64 *)ppbc);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
