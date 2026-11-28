/*
 * XREFs of sub_180429710 @ 0x180429710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180429A18 @ 0x180429A18 (sub_180429A18.c)
 */

__int64 __fastcall sub_180429710(__int64 a1, __int64 a2, unsigned int a3, _OWORD *a4)
{
  __int64 v5; // r14
  __int64 v6; // rcx
  int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int64 v21; // rax
  __int64 v23; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v24[296]; // [rsp+38h] [rbp-160h] BYREF

  v5 = a3;
  v6 = *(_QWORD *)(a1 + 40);
  v9 = -2147467259;
  if ( v6 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2, a3);
  }
  else if ( *(_QWORD *)(a1 + 48) || (int)sub_180429A18(a1) >= 0 )
  {
    memset(v24, 0, 0x120uLL);
    v10 = *(_QWORD *)(a1 + 48);
    v23 = a2;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, 23LL, v5, &v23);
    if ( v9 >= 0 )
    {
      v11 = 2LL;
      v12 = v24;
      do
      {
        v13 = v12[1];
        *a4 = *v12;
        v14 = v12[2];
        a4[1] = v13;
        v15 = v12[3];
        a4[2] = v14;
        v16 = v12[4];
        a4[3] = v15;
        v17 = v12[5];
        a4[4] = v16;
        v18 = v12[6];
        a4[5] = v17;
        v19 = v12[7];
        v12 += 8;
        a4[6] = v18;
        a4 += 8;
        *(a4 - 1) = v19;
        --v11;
      }
      while ( v11 );
      v20 = *v12;
      v21 = *((_QWORD *)v12 + 2);
      *a4 = v20;
      *((_QWORD *)a4 + 2) = v21;
    }
  }
  return (unsigned int)v9;
}
