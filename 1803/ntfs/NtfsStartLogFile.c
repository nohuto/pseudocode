/*
 * XREFs of NtfsStartLogFile @ 0x1C01539A4
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsOpenLogFile @ 0x1C0153B78 (LfsOpenLogFile.c)
 */

__int64 __fastcall NtfsStartLogFile(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  int v6; // ecx
  NTSTATUS v7; // eax
  int v8; // ecx
  signed __int64 v9; // r9
  int v10; // r10d
  __int64 v11; // r8
  _UNICODE_STRING v12; // xmm0
  __int64 v13; // rcx
  __int64 result; // rax
  signed __int64 v15; // rbx
  int v16; // edx
  signed __int64 v17; // rcx
  bool v18; // zf
  signed __int64 v19; // rsi
  signed __int64 v20; // rcx
  bool v21; // zf
  signed __int64 v22; // rcx
  unsigned __int64 v23; // rax
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-9h] BYREF
  _UNICODE_STRING v25; // [rsp+98h] [rbp+7h] BYREF
  _DWORD v26[8]; // [rsp+A8h] [rbp+17h] BYREF
  __int64 IsPortable; // [rsp+F8h] [rbp+67h] BYREF

  IsPortable = a1;
  RtlInitUnicodeString(&DestinationString, L"NTFS");
  v5 = 0;
  v6 = *(_DWORD *)(a3 + 4);
  v26[1] = 3 - (*(_BYTE *)(a3 + 762) < 3u);
  if ( (dword_1C0087404 & 1) != 0 )
    v5 = 64;
  v26[0] = v5;
  if ( (v6 & 0x2000000) != 0 )
  {
    v5 |= 1u;
    v26[0] = v5;
  }
  if ( (v6 & 0x10) != 0 )
  {
    v5 |= 2u;
    v26[0] = v5;
  }
  if ( (v6 & 0x20000000) != 0 )
  {
    v5 |= 4u;
    v26[0] = v5;
  }
  if ( (dword_1C0087210 & 0x4001) == 0 && (v6 & 0x4000000) == 0 )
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
  v26[0] = v5;
LABEL_13:
  if ( (dword_1C0087210 & 2) != 0 )
  {
    v5 |= 0x20u;
    v26[0] = v5;
  }
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    v5 |= 0x10u;
    v26[0] = v5;
  }
  v8 = *(_DWORD *)(a2 + 184);
  LODWORD(v9) = -1;
  if ( (v8 & 0x20000) != 0 )
  {
    v26[0] = v5 | 0x80;
    v15 = *(_QWORD *)(a2 + 24);
    if ( *(_QWORD *)(a2 + 32) < v15 )
    {
      if ( v15 >= *(_QWORD *)(a2 + 448) )
        v15 = *(_QWORD *)(a2 + 448);
      if ( v15 > *(_QWORD *)(a2 + 40) )
      {
        if ( (v8 & 0x200) != 0 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1447017LL);
          LODWORD(v9) = -1;
        }
        v16 = *(_DWORD *)(a2 + 184);
        if ( (v16 & 0x20000) == 0 )
          goto LABEL_44;
        v17 = *(_QWORD *)(a2 + 448);
        if ( v17 >= v15 )
        {
          if ( *(_QWORD *)(a2 + 40) <= v15 )
          {
LABEL_44:
            *(_QWORD *)(a2 + 40) = v15;
            goto LABEL_18;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v19 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v19 < v17 )
            {
              if ( (v16 & 0x200) != 0 && v17 != v19 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1447017LL);
              *(_QWORD *)(a2 + 448) = v19;
            }
            goto LABEL_44;
          }
          if ( (v16 & 0x200) == 0 )
          {
LABEL_50:
            *(_QWORD *)(a2 + 448) = v15;
            goto LABEL_44;
          }
          v18 = v17 == v15;
        }
        else
        {
          v18 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        }
        if ( !v18 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1447017LL);
        goto LABEL_50;
      }
    }
  }
LABEL_18:
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 24);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1447018LL);
  v10 = *(_DWORD *)(a2 + 184);
  if ( (v10 & 0x20000) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 448);
    v20 = *(_QWORD *)(a2 + 24);
    if ( v9 >= v20 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v20 )
        goto LABEL_22;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v20 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v22 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v22 >= v9 )
          goto LABEL_22;
        if ( (v10 & 0x200) != 0 && v9 != v22 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1447018LL);
        v23 = (*(_QWORD *)(a2 + 24) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_68:
        *(_QWORD *)(a2 + 448) = v23;
        goto LABEL_22;
      }
      if ( (v10 & 0x200) == 0 )
      {
LABEL_67:
        v23 = *(_QWORD *)(a2 + 24);
        goto LABEL_68;
      }
      v21 = v9 == v20;
    }
    else
    {
      v21 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v21 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1447018LL);
    goto LABEL_67;
  }
LABEL_22:
  v11 = *(_QWORD *)(a2 + 24);
  v12 = DestinationString;
  v13 = *(_QWORD *)(a2 + 264);
  *(_QWORD *)(a2 + 40) = v11;
  v25 = v12;
  result = LfsOpenLogFile(v13, (unsigned int)&v25, v11, v9, v11, *(_DWORD *)(a3 + 7640), (__int64)v26, a3);
  *(_DWORD *)(a3 + 2360) = result;
  _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x1000u);
  return result;
}
