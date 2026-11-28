/*
 * XREFs of PciRootSetCustomProperties @ 0x1C0055DF8
 * Callers:
 *     PciBus_Start @ 0x1C004CB70 (PciBus_Start.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     PciRootAssembleCustomProperties @ 0x1C0055F28 (PciRootAssembleCustomProperties.c)
 */

__int64 __fastcall PciRootSetCustomProperties(__int64 a1)
{
  _OWORD *v2; // rax
  __int64 v3; // rcx
  DEVPROPKEY **v4; // rdx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int *Data; // rbx
  __int64 v16; // rdi
  _BYTE v18[20]; // [rsp+40h] [rbp-258h] BYREF
  char v19; // [rsp+54h] [rbp-244h] BYREF

  v2 = v18;
  v3 = 4LL;
  v4 = &PciRootBusDefaultPropertyList;
  do
  {
    v5 = *((_OWORD *)v4 + 1);
    *v2 = *(_OWORD *)v4;
    v6 = *((_OWORD *)v4 + 2);
    v2[1] = v5;
    v7 = *((_OWORD *)v4 + 3);
    v2[2] = v6;
    v8 = *((_OWORD *)v4 + 4);
    v2[3] = v7;
    v9 = *((_OWORD *)v4 + 5);
    v2[4] = v8;
    v10 = *((_OWORD *)v4 + 6);
    v2[5] = v9;
    v11 = *((_OWORD *)v4 + 7);
    v4 += 16;
    v2[6] = v10;
    v2 += 8;
    *(v2 - 1) = v11;
    --v3;
  }
  while ( v3 );
  v12 = *((_OWORD *)v4 + 1);
  *v2 = *(_OWORD *)v4;
  v13 = *((_OWORD *)v4 + 2);
  v2[1] = v12;
  v14 = *((_OWORD *)v4 + 3);
  v2[2] = v13;
  v2[3] = v14;
  PciRootAssembleCustomProperties(a1, v18, 128LL);
  Data = (int *)&v19;
  v16 = 18LL;
  do
  {
    if ( Data[1] >= 0 )
      IoSetDevicePropertyData(
        *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 16) + 280LL),
        *(const DEVPROPKEY **)(Data - 5),
        0,
        *(Data - 3),
        *(Data - 2),
        *(Data - 1),
        Data);
    Data += 8;
    --v16;
  }
  while ( v16 );
  return 0LL;
}
