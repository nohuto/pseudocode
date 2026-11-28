/*
 * XREFs of NtfsStartLogFile @ 0x1C0173534
 * Callers:
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     LfsOpenLogFile @ 0x1C017375C (LfsOpenLogFile.c)
 */

__int64 __fastcall NtfsStartLogFile(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  int v6; // ecx
  NTSTATUS v7; // eax
  int v8; // ecx
  int v9; // eax
  signed __int64 v10; // r9
  int v11; // r10d
  __int64 v12; // r8
  _UNICODE_STRING v13; // xmm0
  __int64 v14; // rcx
  __int64 result; // rax
  signed __int64 v16; // rbx
  int v17; // edx
  signed __int64 v18; // rcx
  bool v19; // zf
  signed __int64 v20; // rsi
  signed __int64 v21; // rcx
  bool v22; // zf
  signed __int64 v23; // rcx
  unsigned __int64 v24; // rax
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-9h] BYREF
  _UNICODE_STRING v26; // [rsp+98h] [rbp+7h] BYREF
  _DWORD v27[8]; // [rsp+A8h] [rbp+17h] BYREF
  __int64 IsPortable; // [rsp+F8h] [rbp+67h] BYREF

  IsPortable = a1;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset(v27, 0, sizeof(v27));
  RtlInitUnicodeString(&DestinationString, L"NTFS");
  v5 = 0;
  v6 = *(_DWORD *)(a3 + 4);
  v27[1] = 3 - (*(_BYTE *)(a3 + 770) < 3u);
  if ( (dword_1C008F444 & 1) != 0 )
    v5 = 64;
  v27[0] = v5;
  if ( (v6 & 0x2000000) != 0 )
  {
    v5 |= 1u;
    v27[0] = v5;
  }
  if ( (v6 & 0x10) != 0 )
  {
    v5 |= 2u;
    v27[0] = v5;
  }
  if ( (v6 & 0x20000000) != 0 )
  {
    v5 |= 4u;
    v27[0] = v5;
  }
  if ( (dword_1C008F250 & 0x4001) == 0 && (v6 & 0x4000000) == 0 )
  {
    v7 = RtlCheckPortableOperatingSystem((PBOOLEAN)&IsPortable);
    if ( v7 >= 0 )
    {
      if ( !(_BYTE)IsPortable )
        goto LABEL_13;
    }
    else if ( v7 == -1073741275 )
    {
      goto LABEL_13;
    }
  }
  v5 |= 8u;
  v27[0] = v5;
LABEL_13:
  if ( (dword_1C008F250 & 2) != 0 )
  {
    v5 |= 0x20u;
    v27[0] = v5;
  }
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    v5 |= 0x10u;
    v27[0] = v5;
  }
  v8 = *(_DWORD *)(a2 + 184);
  v9 = v8 & 0x20000;
  if ( (v8 & 0x20000) != 0 )
  {
    v5 |= 0x80u;
    v27[0] = v5;
  }
  LODWORD(v10) = -1;
  if ( *(_BYTE *)(a3 + 770) == 1 )
  {
    if ( !v9 )
      goto LABEL_21;
    v27[0] = v5 | 0x100;
  }
  if ( v9 )
  {
    v16 = *(_QWORD *)(a2 + 24);
    if ( *(_QWORD *)(a2 + 32) < v16 )
    {
      if ( v16 >= *(_QWORD *)(a2 + 448) )
        v16 = *(_QWORD *)(a2 + 448);
      if ( v16 > *(_QWORD *)(a2 + 40) )
      {
        if ( (v8 & 0x200) != 0 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1447070LL);
          LODWORD(v10) = -1;
        }
        v17 = *(_DWORD *)(a2 + 184);
        if ( (v17 & 0x20000) == 0 )
          goto LABEL_52;
        v18 = *(_QWORD *)(a2 + 448);
        if ( v18 >= v16 )
        {
          if ( *(_QWORD *)(a2 + 40) <= v16 )
          {
LABEL_52:
            *(_QWORD *)(a2 + 40) = v16;
            goto LABEL_21;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v16 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v20 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v20 < v18 )
            {
              if ( (v17 & 0x200) != 0 && v18 != v20 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1447070LL);
              *(_QWORD *)(a2 + 448) = v20;
            }
            goto LABEL_52;
          }
          if ( (v17 & 0x200) == 0 )
          {
LABEL_58:
            *(_QWORD *)(a2 + 448) = v16;
            goto LABEL_52;
          }
          v19 = v18 == v16;
        }
        else
        {
          v19 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        }
        if ( !v19 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1447070LL);
        goto LABEL_58;
      }
    }
  }
LABEL_21:
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 24);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1447071LL);
  v11 = *(_DWORD *)(a2 + 184);
  if ( (v11 & 0x20000) != 0 )
  {
    v10 = *(_QWORD *)(a2 + 448);
    v21 = *(_QWORD *)(a2 + 24);
    if ( v10 >= v21 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v21 )
        goto LABEL_25;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v21 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v23 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v23 >= v10 )
          goto LABEL_25;
        if ( (v11 & 0x200) != 0 && v10 != v23 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1447071LL);
        v24 = (*(_QWORD *)(a2 + 24) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_76;
      }
      if ( (v11 & 0x200) == 0 )
      {
LABEL_75:
        v24 = *(_QWORD *)(a2 + 24);
LABEL_76:
        *(_QWORD *)(a2 + 448) = v24;
        goto LABEL_25;
      }
      v22 = v10 == v21;
    }
    else
    {
      v22 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v22 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1447071LL);
    goto LABEL_75;
  }
LABEL_25:
  v12 = *(_QWORD *)(a2 + 24);
  v13 = DestinationString;
  v14 = *(_QWORD *)(a2 + 264);
  *(_QWORD *)(a2 + 40) = v12;
  v26 = v13;
  *(_DWORD *)(a3 + 2368) = LfsOpenLogFile(
                             v14,
                             (unsigned int)&v26,
                             v12,
                             v10,
                             v12,
                             *(_DWORD *)(a3 + 7920),
                             (__int64)v27,
                             a3);
  result = *(unsigned int *)(a3 + 4);
  if ( (result & 0x1000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x1000u);
  return result;
}
