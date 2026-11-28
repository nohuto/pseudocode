/*
 * XREFs of sub_1C0046B40 @ 0x1C0046B40
 * Callers:
 *     sub_1C0045D90 @ 0x1C0045D90 (sub_1C0045D90.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C0048460 @ 0x1C0048460 (sub_1C0048460.c)
 *     sub_1C004A7A0 @ 0x1C004A7A0 (sub_1C004A7A0.c)
 */

__int64 __fastcall sub_1C0046B40(__int64 a1)
{
  __int128 *v2; // rax
  __int128 *v3; // rcx
  __int64 v4; // rdx
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  bool v13; // zf
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  int *Data; // rbx
  __int64 v20; // rdi
  _BYTE v22[20]; // [rsp+40h] [rbp-478h] BYREF
  char v23; // [rsp+54h] [rbp-464h] BYREF

  v2 = (__int128 *)v22;
  v3 = (__int128 *)&off_1C0028B10;
  v4 = 8LL;
  do
  {
    v2 += 8;
    v5 = *v3;
    v6 = v3[1];
    v3 += 8;
    *(v2 - 8) = v5;
    v7 = *(v3 - 6);
    *(v2 - 7) = v6;
    v8 = *(v3 - 5);
    *(v2 - 6) = v7;
    v9 = *(v3 - 4);
    *(v2 - 5) = v8;
    v10 = *(v3 - 3);
    *(v2 - 4) = v9;
    v11 = *(v3 - 2);
    *(v2 - 3) = v10;
    v12 = *(v3 - 1);
    *(v2 - 2) = v11;
    *(v2 - 1) = v12;
    --v4;
  }
  while ( v4 );
  v13 = *(_BYTE *)(a1 + 48) == 0;
  v14 = v3[1];
  *v2 = *v3;
  v15 = v3[2];
  v2[1] = v14;
  v16 = v3[3];
  v2[2] = v15;
  v17 = v3[4];
  v2[3] = v16;
  v18 = v3[5];
  v2[4] = v17;
  v2[5] = v18;
  if ( v13 )
    sub_1C0048460(a1, v22);
  else
    sub_1C004A7A0(a1, v22);
  Data = (int *)&v23;
  v20 = 35LL;
  do
  {
    if ( Data[1] >= 0 )
      IoSetDevicePropertyData(
        *(PDEVICE_OBJECT *)(a1 + 128),
        *(const DEVPROPKEY **)(Data - 5),
        0,
        *(Data - 3),
        *(Data - 2),
        *(Data - 1),
        Data);
    Data += 8;
    --v20;
  }
  while ( v20 );
  return 0LL;
}
