/*
 * XREFs of sub_18030EBD0 @ 0x18030EBD0
 * Callers:
 *     sub_1803172C0 @ 0x1803172C0 (sub_1803172C0.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18030EFC0 @ 0x18030EFC0 (sub_18030EFC0.c)
 *     sub_180313A1C @ 0x180313A1C (sub_180313A1C.c)
 *     sub_180314C28 @ 0x180314C28 (sub_180314C28.c)
 *     sub_180315500 @ 0x180315500 (sub_180315500.c)
 *     sub_180316530 @ 0x180316530 (sub_180316530.c)
 *     sub_180452D58 @ 0x180452D58 (sub_180452D58.c)
 *     sub_180452DB8 @ 0x180452DB8 (sub_180452DB8.c)
 *     sub_180453A20 @ 0x180453A20 (sub_180453A20.c)
 *     sub_180453A78 @ 0x180453A78 (sub_180453A78.c)
 */

__int64 __fastcall sub_18030EBD0(__int64 a1, unsigned int a2)
{
  int v4; // esi
  _QWORD *v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  _QWORD v11[14]; // [rsp+20h] [rbp-78h] BYREF

  v4 = -2147467259;
  memset(v11, 0, sizeof(v11));
  if ( (***(unsigned __int8 (__fastcall ****)(_QWORD, _QWORD, __int64))(*(_QWORD *)(a1 + 528) + 32LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 528) + 32LL),
         a2,
         a1 + 24) )
  {
    v5 = *(_QWORD **)(a1 + 528);
    if ( *v5 )
      sub_180452DB8(v5, 6LL);
    v4 = sub_180313A1C(a1, a2, v11);
    if ( v4 >= 0 )
    {
      v4 = sub_180453A78(*(_QWORD *)(a1 + 528), a2, v11, a1 + 24);
      if ( v4 < 0 )
      {
        sub_180452D58(*(_QWORD *)(a1 + 528), 8LL);
        LOBYTE(v7) = 1;
        sub_180453A20(v7, v11[1]);
        sub_180453A20(0LL, v11[2]);
        sub_180453A20(0LL, v11[3]);
        sub_180453A20(0LL, v11[5]);
        if ( a2 - 3 <= 1 )
        {
          LOBYTE(v8) = BYTE2(v11[12]);
          sub_180316530(a1, v8);
          LOBYTE(v9) = BYTE3(v11[12]);
          sub_180315500(a1, v9);
        }
      }
      else
      {
        v6 = a2 - 2;
        if ( v6 )
        {
          if ( v6 == 1 && !*(_BYTE *)(a1 + 536) )
          {
            sub_180314C28(a1, 0LL);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 40LL))(*(_QWORD *)(a1 + 360));
          }
        }
        else
        {
          sub_18030EFC0(a1);
        }
      }
    }
  }
  return (unsigned int)v4;
}
