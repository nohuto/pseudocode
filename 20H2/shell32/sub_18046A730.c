/*
 * XREFs of sub_18046A730 @ 0x18046A730
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1804667B4 @ 0x1804667B4 (sub_1804667B4.c)
 *     sub_180466A7C @ 0x180466A7C (sub_180466A7C.c)
 *     sub_180466DA8 @ 0x180466DA8 (sub_180466DA8.c)
 */

__int64 __fastcall sub_18046A730(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v7; // r15
  __int64 v9; // r12
  __int64 v11; // rbx
  _UNKNOWN **v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  int v19; // edi
  _DWORD v21[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v22[5]; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v25[2]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v26[96]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v27; // [rsp+120h] [rbp+20h] BYREF
  __int64 v28; // [rsp+128h] [rbp+28h] BYREF
  int v29; // [rsp+1A0h] [rbp+A0h] BYREF
  int v30; // [rsp+1A8h] [rbp+A8h] BYREF

  v30 = a4;
  v29 = a3;
  v7 = a5;
  v9 = a6;
  v11 = a7;
  v23 = a2;
  v14 = (_UNKNOWN **)off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
  {
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x41u, (__int64)&unk_180645C90, a2);
    v14 = (_UNKNOWN **)off_1806D3008;
  }
  if ( !v11 || (unsigned int)(a3 - 1) > 1 || (unsigned int)(a4 - 1) > 1 )
  {
    v19 = -2147024809;
    goto LABEL_16;
  }
  v15 = *(_OWORD *)(v11 + 16);
  v22[0] = *(_OWORD *)v11;
  v16 = *(_OWORD *)(v11 + 32);
  v22[1] = v15;
  v17 = *(_OWORD *)(v11 + 48);
  v22[2] = v16;
  v18 = *(_OWORD *)(v11 + 64);
  v22[3] = v17;
  v22[4] = v18;
  sub_1804667B4(v25, v7);
  sub_1804667B4(&v24, v9);
  if ( v25[0] && v24 )
  {
    v21[0] = *(_DWORD *)(a1 + 40);
    sub_180466DA8((__int64)v26, v21, &v23, v22, &v29, &v30, v25, &v24);
    v19 = sub_180466A7C(*(RTL_SRWLOCK **)(a1 + 32), (__int64)v26);
    if ( v19 >= 0 )
    {
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = 0LL;
      *(_QWORD *)(v11 + 56) = 0LL;
      *(_QWORD *)(v11 + 64) = 0LL;
    }
    sub_18001D3AC(&v28);
    sub_18001D3AC(&v27);
  }
  else
  {
    v19 = -2147024882;
  }
  sub_18001D3AC(&v24);
  sub_18001D3AC(v25);
  if ( v19 < 0 )
  {
    v14 = (_UNKNOWN **)off_1806D3008;
LABEL_16:
    if ( v14 != &off_1806D3008 && (*((_BYTE *)v14 + 28) & 2) != 0 )
      sub_1801D9B68((__int64)v14[2], 0x43u, (__int64)&unk_180645C90, a2);
  }
  return (unsigned int)v19;
}
