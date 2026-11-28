/*
 * XREFs of sub_1800A0D9C @ 0x1800A0D9C
 * Callers:
 *     sub_1800A0950 @ 0x1800A0950 (sub_1800A0950.c)
 *     sub_1800B6C80 @ 0x1800B6C80 (sub_1800B6C80.c)
 *     sub_180524260 @ 0x180524260 (sub_180524260.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180523A70 @ 0x180523A70 (sub_180523A70.c)
 *     sub_1805241BC @ 0x1805241BC (sub_1805241BC.c)
 *     sub_180524598 @ 0x180524598 (sub_180524598.c)
 */

void __fastcall sub_1800A0D9C(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rcx
  int v4; // r8d
  __int64 v5; // r9
  __int64 v6; // rcx
  __int128 v7; // xmm0
  int v8; // [rsp+70h] [rbp-29h] BYREF
  int v9; // [rsp+74h] [rbp-25h] BYREF
  int v10; // [rsp+78h] [rbp-21h] BYREF
  int v11; // [rsp+7Ch] [rbp-1Dh] BYREF
  int v12; // [rsp+80h] [rbp-19h] BYREF
  __int64 v13; // [rsp+88h] [rbp-11h] BYREF
  __int64 v14; // [rsp+90h] [rbp-9h] BYREF
  __int64 v15; // [rsp+98h] [rbp-1h] BYREF
  __int128 *v16; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+2Fh]
  __int128 v18; // [rsp+D0h] [rbp+37h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 256) )
  {
    sub_180524598();
    if ( *(_QWORD *)(v3 + 272) )
    {
      if ( (unsigned int)dword_1806D42F8 > 5 && sub_1800483F8((__int64)&dword_1806D42F8, 0x400000000000LL) )
      {
        v6 = *(_QWORD *)(*(_QWORD *)(a1 + 328) + 8LL);
        v7 = *(_OWORD *)(v6 - 16);
        v8 = *(_DWORD *)(a1 + 308);
        v9 = *(_DWORD *)(a1 + 304);
        v10 = *(_DWORD *)(a1 + 300);
        v11 = *(_DWORD *)(a1 + 296);
        v12 = *(_DWORD *)(a1 + 292);
        v14 = *(unsigned int *)(a1 + 288);
        v15 = *(_QWORD *)(a1 + 280);
        v16 = &v18;
        v18 = v7;
        v13 = v5;
        sub_180523A70(
          v6,
          (unsigned int)&unk_18061DF61,
          v4,
          v5,
          (__int64)&v16,
          (__int64)&v15,
          (__int64)&v14,
          (__int64)&v13,
          (__int64)&v12,
          (__int64)&v11,
          (__int64)&v10,
          (__int64)&v9,
          (__int64)&v8);
      }
      *(_OWORD *)(a1 + 272) = 0LL;
      v17 = 0LL;
      *(_OWORD *)(a1 + 288) = 0LL;
      *(_QWORD *)(a1 + 304) = v17;
    }
    do
      sub_1805241BC(a1, v1++);
    while ( v1 < 0x20 );
  }
}
