/*
 * XREFs of sub_180483A08 @ 0x180483A08
 * Callers:
 *     sub_180483CC8 @ 0x180483CC8 (sub_180483CC8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802AB924 @ 0x1802AB924 (sub_1802AB924.c)
 *     sub_180482B74 @ 0x180482B74 (sub_180482B74.c)
 */

__int64 __fastcall sub_180483A08(__int64 a1, int a2, __int64 *a3)
{
  unsigned int v3; // edi
  __int128 v5; // xmm0
  _OWORD *v6; // rax
  _OWORD *v7; // rbx
  _OWORD *v8; // rsi
  __int64 v9; // xmm1_8
  __int64 *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v16[24]; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0;
  LODWORD(v17) = a2;
  *(_QWORD *)v16 = a1;
  *(_QWORD *)&v15 = post_pgo_initialization;
  DWORD2(v15) = 0;
  v5 = v15;
  *a3 = 0LL;
  *(_OWORD *)&v16[8] = v5;
  v6 = sub_1801119B0(0x28uLL);
  v7 = v6;
  v8 = 0LL;
  if ( v6 )
  {
    sub_1802AB924((__int64)v6);
    v8 = v7;
    v9 = *(_QWORD *)&v16[16];
    v7[1] = *(_OWORD *)v16;
    *(_QWORD *)v7 = &off_1805CAD78;
    *((_QWORD *)v7 + 4) = v9;
  }
  *(_QWORD *)&v15 = v8;
  v10 = sub_180482B74(&v14, (int *)&v17, (__int64 *)&v15);
  v11 = *v10;
  *v10 = 0LL;
  v12 = v14;
  v17 = v11;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v8 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v11 )
  {
    v17 = 0LL;
    *a3 = v11;
  }
  else
  {
    v3 = -2147024882;
  }
  sub_18001D3AC(&v17);
  return v3;
}
