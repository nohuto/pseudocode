/*
 * XREFs of OlmTcpRscGetAllStats @ 0x1C00B71F4
 * Callers:
 *     TcpGetAllRscStatsParameters @ 0x1C00B7190 (TcpGetAllRscStatsParameters.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C00914EC (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall OlmTcpRscGetAllStats(void *Source2, bool *a2)
{
  unsigned int v4; // esi
  __int64 MaximumProcessorCount; // r15
  PVOID *i; // rbx
  __int64 v7; // r9
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  PVOID v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  int v17; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v18[2]; // [rsp+48h] [rbp-41h] BYREF
  _QWORD *v19; // [rsp+50h] [rbp-39h]
  int v20; // [rsp+58h] [rbp-31h]
  int v21; // [rsp+5Ch] [rbp-2Dh]
  __int64 v22; // [rsp+60h] [rbp-29h] BYREF
  __int128 v23; // [rsp+68h] [rbp-21h]
  PVOID v24; // [rsp+78h] [rbp-11h]
  int v25; // [rsp+80h] [rbp-9h]
  int v26; // [rsp+84h] [rbp-5h]
  _QWORD v27[5]; // [rsp+88h] [rbp-1h] BYREF

  memset(v27, 0, sizeof(v27));
  v17 = 40;
  v4 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  ExAcquireFastMutex(&InterfaceListMutex);
  for ( i = (PVOID *)InterfaceList; i != &InterfaceList; i = (PVOID *)*i )
  {
    if ( RtlCompareMemory(i + 2, Source2, 8uLL) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)i + 56);
      goto LABEL_6;
    }
  }
  i = 0LL;
LABEL_6:
  ExReleaseFastMutex(&InterfaceListMutex);
  memset(a2, 0, 0x40uLL);
  if ( !i )
    return 3221226021LL;
  *a2 = *((_BYTE *)i + 212) != 0;
  a2[1] = *((_BYTE *)i + 213) != 0;
  a2[2] = ((_DWORD)i[27] & 0x80) != 0;
  a2[3] = BYTE1(*((_DWORD *)i + 54)) & 1;
  *((_DWORD *)a2 + 6) = *((_DWORD *)i + 37);
  *((_DWORD *)a2 + 7) = *((_DWORD *)i + 38);
  *((_DWORD *)a2 + 1) = *((_DWORD *)i + 36);
  if ( (_DWORD)MaximumProcessorCount )
  {
    v7 = MaximumProcessorCount;
    v8 = *((_QWORD *)a2 + 1);
    v9 = (char *)ReceiveDpcTable + 16;
    v10 = *((_QWORD *)a2 + 2);
    do
    {
      v8 += *(v9 - 1);
      *((_QWORD *)a2 + 1) = v8;
      v10 += *v9;
      v9 += 8;
      *((_QWORD *)a2 + 2) = v10;
      --v7;
    }
    while ( v7 );
  }
  v11 = *((_DWORD *)i + 54);
  if ( (v11 & 1) != 0 && *((_BYTE *)i + 212) && (v11 & 0x80u) != 0 )
  {
    v12 = i[5];
    v13 = i[4];
    v21 = 0;
    v22 = 0LL;
    v25 = 0;
    v26 = 0;
    v24 = v12;
    v19 = v27;
    v14 = v13[6];
    v23 = 0LL;
    v18[0] = 7;
    v18[1] = 131613;
    v20 = 40;
    v15 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v14 + 192))(&v22, v18);
  }
  else
  {
    if ( (v11 & 2) == 0 || !*((_BYTE *)i + 213) || (v11 & 0x100) == 0 )
      goto LABEL_15;
    v15 = InetQueryInterfacePropertyAf((__int64)i[7], (__int64)i[8], 0, 7, 131613, (__int64)v27, &v17);
  }
  v4 = v15;
  if ( v15 >= 0 )
  {
LABEL_15:
    *((_QWORD *)a2 + 4) = v27[1];
    *((_QWORD *)a2 + 5) = v27[2];
    *((_QWORD *)a2 + 6) = v27[3];
    *((_QWORD *)a2 + 7) = v27[4];
  }
  if ( !*((_DWORD *)i + 56) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)i + 56, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag(i, 0);
  return v4;
}
