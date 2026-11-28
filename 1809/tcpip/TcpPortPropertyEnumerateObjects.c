/*
 * XREFs of TcpPortPropertyEnumerateObjects @ 0x1C0132B14
 * Callers:
 *     TcpEnumerateAllPortPropertyObjects @ 0x1C0131CB0 (TcpEnumerateAllPortPropertyObjects.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 */

__int64 __fastcall TcpPortPropertyEnumerateObjects(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  unsigned int v6; // ebx
  __int64 v8; // rdi
  unsigned int v9; // eax
  unsigned int v10; // ecx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1;
  v6 = 0;
  *a1 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&qword_1C0206F90, &NewIrql);
  v8 = qword_1C0207D90;
  if ( (__int64 *)qword_1C0207D90 != &qword_1C0207D90 )
  {
    v9 = *a1;
    v10 = *a1;
    do
    {
      if ( a2 )
      {
        *(_DWORD *)(a2 + 4LL * v9) = *(_DWORD *)(v8 + 16);
        v9 = *a1;
        v10 = *a1;
      }
      if ( a3 )
      {
        *(_DWORD *)(a3 + 4LL * v9) = *(_DWORD *)(v8 + 20);
        v10 = *a1;
      }
      v9 = v10 + 1;
      *a1 = ++v10;
      if ( v3 && v9 >= v3 )
        break;
      v8 = *(_QWORD *)v8;
    }
    while ( (__int64 *)v8 != &qword_1C0207D90 );
  }
  _InterlockedDecrement(&dword_1C0206F98);
  KeLowerIrql(NewIrql);
  if ( v3 && (__int64 *)v8 != &qword_1C0207D90 )
    return 261;
  return v6;
}
