/*
 * XREFs of PcwAddQueryItem @ 0x180083400
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x1800834D8 (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwAddQueryItem(
        PVOID OutputBuffer,
        __int64 a2,
        char a3,
        __int16 *a4,
        __int16 *a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // eax
  unsigned int v9; // ecx
  _BYTE v11[2]; // [rsp+30h] [rbp-48h] BYREF
  __int16 v12; // [rsp+32h] [rbp-46h]
  __int16 v13; // [rsp+34h] [rbp-44h]
  int v14; // [rsp+38h] [rbp-40h]
  __int64 v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h]
  __int64 v18; // [rsp+58h] [rbp-20h]
  __int64 v19; // [rsp+60h] [rbp-18h]
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF

  v19 = a7;
  v18 = a8;
  v15 = a2;
  v11[0] = a3;
  v14 = a6;
  v12 = *a4;
  v13 = *a5;
  v16 = *((_QWORD *)a4 + 1);
  v17 = *((_QWORD *)a5 + 1);
  v8 = PcwpSendIoctl(0x224007u, v11, 0x38u, OutputBuffer, 4u, (__int64)&v20);
  v9 = 0;
  if ( v8 < 0 )
    return (unsigned int)v8;
  return v9;
}
