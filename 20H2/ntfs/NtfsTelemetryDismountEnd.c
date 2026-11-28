/*
 * XREFs of NtfsTelemetryDismountEnd @ 0x1C01658F4
 * Callers:
 *     NtfsDismountVolume @ 0x1C0164FA4 (NtfsDismountVolume.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000A5F4 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002A90C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryDismountEnd(__int128 **a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // r11
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v14; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v16; // [rsp+80h] [rbp-80h]
  int v17; // [rsp+88h] [rbp-78h]
  int v18; // [rsp+8Ch] [rbp-74h]
  __int128 *v19; // [rsp+90h] [rbp-70h]
  int v20; // [rsp+98h] [rbp-68h]
  int v21; // [rsp+9Ch] [rbp-64h]
  __int64 v22; // [rsp+A0h] [rbp-60h]
  int v23; // [rsp+A8h] [rbp-58h]
  int v24; // [rsp+ACh] [rbp-54h]
  __int64 v25; // [rsp+B0h] [rbp-50h]
  int v26; // [rsp+B8h] [rbp-48h]
  int v27; // [rsp+BCh] [rbp-44h]
  __int64 v28; // [rsp+C0h] [rbp-40h]
  int v29; // [rsp+C8h] [rbp-38h]
  int v30; // [rsp+CCh] [rbp-34h]
  int *v31; // [rsp+D0h] [rbp-30h]
  int v32; // [rsp+D8h] [rbp-28h]
  int v33; // [rsp+DCh] [rbp-24h]
  int *v34; // [rsp+E0h] [rbp-20h]
  int v35; // [rsp+E8h] [rbp-18h]
  int v36; // [rsp+ECh] [rbp-14h]
  __int64 *v37; // [rsp+F0h] [rbp-10h]
  int v38; // [rsp+F8h] [rbp-8h]
  int v39; // [rsp+FCh] [rbp-4h]

  if ( a1 && *a1 )
    v14 = **a1;
  else
    v14 = 0LL;
  if ( (unsigned int)dword_1C0095078 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C0095078, 0x400000000000LL) )
    {
      v18 = 0;
      v21 = 0;
      v24 = 0;
      v27 = 0;
      v30 = 0;
      v33 = 0;
      v36 = 0;
      v39 = 0;
      v16 = &v12;
      v19 = &v14;
      v20 = 16;
      v23 = 16;
      v26 = 16;
      v10 = a5;
      v31 = &v10;
      v11 = a6;
      v34 = &v11;
      v13 = a7;
      v37 = &v13;
      v17 = 8;
      v28 = v7;
      v29 = 8;
      v32 = 4;
      v35 = 4;
      v38 = 8;
      v12 = 0x1000000LL;
      v22 = v9;
      v25 = v8;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0095078,
        (unsigned __int8 *)dword_1C006F602,
        0LL,
        0LL,
        0xAu,
        (PEVENT_DATA_DESCRIPTOR)v15);
    }
  }
}
