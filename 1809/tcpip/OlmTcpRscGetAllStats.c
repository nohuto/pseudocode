/*
 * XREFs of OlmTcpRscGetAllStats @ 0x1C00C2380
 * Callers:
 *     TcpGetAllRscStatsParameters @ 0x1C00C2310 (TcpGetAllRscStatsParameters.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C00B078C (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall OlmTcpRscGetAllStats(void *Source2, bool *a2)
{
  unsigned int v4; // r14d
  __int64 MaximumProcessorCount; // rbp
  __int64 v6; // rsi
  __int64 v7; // r9
  __int64 v8; // rdx
  char *v9; // rax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rbx
  __int64 v13; // rax
  int v14; // eax
  int v16; // [rsp+40h] [rbp-A8h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-90h]
  _QWORD v19[5]; // [rsp+60h] [rbp-88h] BYREF
  _QWORD v20[5]; // [rsp+88h] [rbp-60h] BYREF

  memset(v20, 0, sizeof(v20));
  v16 = 40;
  v4 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  ExAcquireFastMutex(&InterfaceListMutex);
  v6 = InterfaceList;
  if ( (__int64 *)InterfaceList == &InterfaceList )
  {
LABEL_4:
    v6 = 0LL;
  }
  else
  {
    while ( RtlCompareMemory((const void *)(v6 + 16), Source2, 8uLL) != 8 )
    {
      v6 = *(_QWORD *)v6;
      if ( (__int64 *)v6 == &InterfaceList )
        goto LABEL_4;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 224));
  }
  ExReleaseFastMutex(&InterfaceListMutex);
  memset(a2, 0, 0x40uLL);
  if ( !v6 )
    return 3221226021LL;
  *a2 = *(_BYTE *)(v6 + 212) != 0;
  a2[1] = *(_BYTE *)(v6 + 213) != 0;
  a2[2] = (*(_DWORD *)(v6 + 216) & 0x80) != 0;
  a2[3] = BYTE1(*(_DWORD *)(v6 + 216)) & 1;
  *((_DWORD *)a2 + 6) = *(_DWORD *)(v6 + 148);
  *((_DWORD *)a2 + 7) = *(_DWORD *)(v6 + 152);
  *((_DWORD *)a2 + 1) = *(_DWORD *)(v6 + 144);
  if ( (_DWORD)MaximumProcessorCount )
  {
    v7 = MaximumProcessorCount;
    v8 = *((_QWORD *)a2 + 1);
    v9 = (char *)ReceiveDpcTable + 16;
    v10 = *((_QWORD *)a2 + 2);
    do
    {
      v8 += *((_QWORD *)v9 - 1);
      v9 += 64;
      *((_QWORD *)a2 + 1) = v8;
      v10 += *((_QWORD *)v9 - 8);
      *((_QWORD *)a2 + 2) = v10;
      --v7;
    }
    while ( v7 );
  }
  v11 = *(_DWORD *)(v6 + 216);
  if ( (v11 & 1) != 0 && *(_BYTE *)(v6 + 212) && (v11 & 0x80u) != 0 )
  {
    v12 = *(_QWORD *)(v6 + 32);
    v17[0] = 0LL;
    v18 = 0LL;
    memset(v19, 0, sizeof(v19));
    v19[3] = *(_QWORD *)(v6 + 40);
    HIDWORD(v19[4]) = 0;
    v17[1] = v20;
    v13 = *(_QWORD *)(v12 + 48);
    v17[0] = 0x2021D00000007LL;
    LODWORD(v18) = 40;
    v14 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(v13 + 192))(v19, v17);
  }
  else
  {
    if ( (v11 & 2) == 0 || !*(_BYTE *)(v6 + 213) || (v11 & 0x100) == 0 )
      goto LABEL_15;
    v14 = InetQueryInterfacePropertyAf(*(_QWORD *)(v6 + 56), *(_QWORD *)(v6 + 64), 0, 7, 131613, (__int64)v20, &v16);
  }
  v4 = v14;
  if ( v14 >= 0 )
  {
LABEL_15:
    *((_QWORD *)a2 + 4) = v20[1];
    *((_QWORD *)a2 + 5) = v20[2];
    *((_QWORD *)a2 + 6) = v20[3];
    *((_QWORD *)a2 + 7) = v20[4];
  }
  if ( !*(_DWORD *)(v6 + 224) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 224), 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)v6, 0);
  return v4;
}
