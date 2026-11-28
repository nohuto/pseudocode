/*
 * XREFs of TcpPortPropertyInitialize @ 0x1C00DCCA0
 * Callers:
 *     TcpStartConfigModule @ 0x1C00DC9A0 (TcpStartConfigModule.c)
 * Callees:
 *     TcpPortPropertySetAllParameters @ 0x1C0132D58 (TcpPortPropertySetAllParameters.c)
 */

__int64 TcpPortPropertyInitialize()
{
  int Table; // edi
  __int64 v1; // r8
  __int64 i; // rbx
  int v4; // [rsp+20h] [rbp-50h]
  __int64 v5; // [rsp+28h] [rbp-48h]
  int v6; // [rsp+30h] [rbp-40h]
  __int64 v7; // [rsp+38h] [rbp-38h]
  int v8; // [rsp+40h] [rbp-30h]
  __int64 v9; // [rsp+48h] [rbp-28h]
  int v10; // [rsp+50h] [rbp-20h]
  unsigned int v11; // [rsp+90h] [rbp+20h] BYREF
  __int64 v12; // [rsp+98h] [rbp+28h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+30h] BYREF

  KeInitializeSpinLock(&qword_1C0206F90);
  dword_1C0206F98 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v11 = 0;
  qword_1C0207D98 = (__int64)&qword_1C0207D90;
  qword_1C0207D90 = (__int64)&qword_1C0207D90;
  Table = NsiAllocateAndGetTable(0LL, qword_1C02069C8, 25LL, &v12, 4, &v13, 4, 0LL, 0, 0LL, 0, &v11, 0);
  if ( Table >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
    {
      LOBYTE(v1) = 1;
      Table = TcpPortPropertySetAllParameters(v12 + 4 * i, v13 + 4 * i, v1);
      if ( Table < 0 )
        break;
    }
  }
  if ( v12 )
    NsiFreeTable(v12, v13, 0LL, 0LL, v4, v5, v6, v7, v8, v9, v10);
  return (unsigned int)Table;
}
