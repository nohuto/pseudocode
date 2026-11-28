/*
 * XREFs of sub_180254614 @ 0x180254614
 * Callers:
 *     sub_1802510F0 @ 0x1802510F0 (sub_1802510F0.c)
 *     sub_180251170 @ 0x180251170 (sub_180251170.c)
 *     sub_180253500 @ 0x180253500 (sub_180253500.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180250B48 @ 0x180250B48 (sub_180250B48.c)
 *     sub_1802539F8 @ 0x1802539F8 (sub_1802539F8.c)
 *     sub_180253A2C @ 0x180253A2C (sub_180253A2C.c)
 *     sub_180253AC8 @ 0x180253AC8 (sub_180253AC8.c)
 *     sub_1802544E4 @ 0x1802544E4 (sub_1802544E4.c)
 */

__int64 __fastcall sub_180254614(__int64 a1, __int64 *a2)
{
  int StreamOnHGlobal; // ebx
  bool v5; // zf
  int v6; // ecx
  __int64 v7; // rax
  __int16 v8; // ax
  __int64 v9; // rax
  int v10; // esi
  __int16 v11; // ax
  __int16 v13; // [rsp+30h] [rbp-29h] BYREF
  __int64 v14; // [rsp+38h] [rbp-21h]
  int v15; // [rsp+40h] [rbp-19h]
  int v16; // [rsp+44h] [rbp-15h]
  int v17; // [rsp+48h] [rbp-11h]
  STGMEDIUM ppstm; // [rsp+50h] [rbp-9h] BYREF
  __int128 pv; // [rsp+68h] [rbp+Fh] BYREF
  STGMEDIUM v20; // [rsp+78h] [rbp+1Fh] BYREF

  memset(&ppstm, 0, sizeof(ppstm));
  ppstm.tymed = 4;
  StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, &ppstm.pstm);
  if ( StreamOnHGlobal >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 88) == 0LL;
    pv = 0LL;
    v6 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    if ( !v5 )
      v6 = 1;
    DWORD1(pv) = v6;
    if ( IStream_Write(ppstm.pstm, &pv, 0x10u) >= 0 )
    {
      memset(&v20, 0, sizeof(v20));
      v20.tymed = 1;
      StreamOnHGlobal = sub_1802544E4((_DWORD *)a1, &v20.hMetaFilePict, SDWORD1(pv));
      if ( StreamOnHGlobal < 0 )
      {
LABEL_10:
        ReleaseStgMedium(&ppstm);
        return (unsigned int)StreamOnHGlobal;
      }
      v14 = 0LL;
      v16 = -1;
      v13 = sub_180253A2C();
      v7 = *a2;
      v15 = 1;
      v17 = 1;
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *, __int64))(v7 + 56))(
                          a2,
                          &v13,
                          &v20,
                          1LL);
      if ( StreamOnHGlobal < 0 )
      {
        ReleaseStgMedium(&v20);
        goto LABEL_10;
      }
      IStream_Reset(ppstm.pstm);
      v8 = sub_1802539F8();
      v14 = 0LL;
      v16 = -1;
      v13 = v8;
      v9 = *a2;
      v15 = 1;
      v17 = 4;
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *, __int64))(v9 + 56))(
                          a2,
                          &v13,
                          &ppstm,
                          1LL);
    }
    if ( StreamOnHGlobal < 0 )
      goto LABEL_10;
    v10 = *(_DWORD *)(a1 + 204);
    if ( v10 )
    {
      v11 = sub_180253AC8();
      StreamOnHGlobal = sub_180250B48(a2, v11, v10);
      if ( StreamOnHGlobal >= 0 )
        *(_DWORD *)(a1 + 200) = *(_DWORD *)(a1 + 204);
    }
  }
  return (unsigned int)StreamOnHGlobal;
}
