/*
 * XREFs of PcwSetCounterSetSecurity @ 0x180118940
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x180088BE8 (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwSetCounterSetSecurity(__int16 *a1, int a2, __int64 a3)
{
  __int16 v3; // ax
  unsigned int v4; // ebx
  __int64 v5; // rax
  NTSTATUS v6; // eax
  __int16 v8; // [rsp+30h] [rbp-28h] BYREF
  char v9; // [rsp+32h] [rbp-26h]
  int v10; // [rsp+34h] [rbp-24h]
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]
  int v13; // [rsp+68h] [rbp+10h] BYREF

  v3 = *a1;
  v4 = 0;
  v9 = 0;
  v11 = a3;
  v8 = v3;
  v5 = *((_QWORD *)a1 + 1);
  v10 = a2;
  v12 = v5;
  v6 = PcwpSendIoctl(0x22401Bu, &v8, 0x18u, 0LL, 0, &v13);
  if ( v6 < 0 )
    return (unsigned int)v6;
  return v4;
}
