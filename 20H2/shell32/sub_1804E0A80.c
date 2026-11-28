/*
 * XREFs of sub_1804E0A80 @ 0x1804E0A80
 * Callers:
 *     sub_180092B40 @ 0x180092B40 (sub_180092B40.c)
 *     sub_180092D20 @ 0x180092D20 (sub_180092D20.c)
 * Callees:
 *     sub_180031374 @ 0x180031374 (sub_180031374.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E0A80(_QWORD *a1)
{
  LPVOID v2; // rax
  unsigned int v3; // ebx
  _OWORD *v4; // rax
  __int64 v5; // rdx
  _OWORD *v6; // rcx
  __int64 v7; // r8
  __int128 v8; // xmm1
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rax

  v2 = sub_1801119B0(0x270uLL);
  v3 = 0;
  if ( v2 )
    v4 = (_OWORD *)sub_180031374((__int64)v2);
  else
    v4 = 0LL;
  a1[72] = v4;
  if ( v4 )
  {
    v5 = 4LL;
    v6 = a1;
    v7 = 128LL;
    do
    {
      *v4 = *v6;
      v4[1] = v6[1];
      v4[2] = v6[2];
      v4[3] = v6[3];
      v4[4] = v6[4];
      v4[5] = v6[5];
      v4[6] = v6[6];
      v4 += 8;
      v8 = v6[7];
      v6 += 8;
      *(v4 - 1) = v8;
      --v5;
    }
    while ( v5 );
    *v4 = *v6;
    v4[1] = v6[1];
    v4[2] = v6[2];
    v4[3] = v6[3];
    v4[4] = v6[4];
    v4[5] = v6[5];
    v4[6] = v6[6];
    v9 = a1[3];
    if ( v9 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 8LL))(v9, 0LL, 128LL);
    v10 = a1[2];
    if ( v10 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 8LL))(v10, v5, v7);
    v11 = a1[4];
    if ( v11 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 8LL))(v11, v5, v7);
    v12 = a1[1];
    if ( v12 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 8LL))(v12, v5, v7);
    v13 = (volatile signed __int32 *)a1[75];
    if ( v13 )
      _InterlockedIncrement(v13);
    *(_QWORD *)(a1[72] + 576LL) = 0LL;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
