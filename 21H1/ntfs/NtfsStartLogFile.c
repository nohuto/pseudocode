/*
 * XREFs of NtfsStartLogFile @ 0x1C018ADBC
 * Callers:
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 * Callees:
 *     LfsOpenLogFile @ 0x1C018AFD4 (LfsOpenLogFile.c)
 */

__int64 __fastcall NtfsStartLogFile(__int64 a1, __int64 a2, __int64 a3)
{
  signed __int64 v5; // r9
  int v6; // ebx
  int v7; // ecx
  NTSTATUS v8; // eax
  int v9; // edx
  int v10; // eax
  signed __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // r8
  _UNICODE_STRING v14; // xmm0
  __int64 v15; // rcx
  __int64 result; // rax
  signed __int64 v17; // rcx
  signed __int64 v18; // r8
  bool v19; // zf
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-9h] BYREF
  _UNICODE_STRING v21; // [rsp+98h] [rbp+7h] BYREF
  _OWORD v22[2]; // [rsp+A8h] [rbp+17h] BYREF
  __int64 IsPortable; // [rsp+F8h] [rbp+67h] BYREF

  IsPortable = a1;
  DestinationString = 0LL;
  memset(v22, 0, sizeof(v22));
  RtlInitUnicodeString(&DestinationString, L"NTFS");
  v6 = 0;
  v7 = *(_DWORD *)(a3 + 4);
  DWORD1(v22[0]) = 3 - (*(_BYTE *)(a3 + 778) < 3u);
  if ( (dword_1C0096544 & 1) != 0 )
    v6 = 64;
  LODWORD(v22[0]) = v6;
  if ( (v7 & 0x2000000) != 0 )
  {
    v6 |= 1u;
    LODWORD(v22[0]) = v6;
  }
  if ( (v7 & 0x10) != 0 )
  {
    v6 |= 2u;
    LODWORD(v22[0]) = v6;
  }
  if ( (v7 & 0x20000000) != 0 )
  {
    v6 |= 4u;
    LODWORD(v22[0]) = v6;
  }
  if ( (dword_1C0096350 & 0x4001) == 0 && (v7 & 0x4000000) == 0 )
  {
    LOBYTE(IsPortable) = 0;
    v8 = RtlCheckPortableOperatingSystem((PBOOLEAN)&IsPortable);
    if ( v8 >= 0 )
    {
      if ( !(_BYTE)IsPortable )
        goto LABEL_13;
    }
    else if ( v8 == -1073741275 )
    {
      goto LABEL_13;
    }
  }
  v6 |= 8u;
  LODWORD(v22[0]) = v6;
LABEL_13:
  if ( (dword_1C0096350 & 2) != 0 )
  {
    v6 |= 0x20u;
    LODWORD(v22[0]) = v6;
  }
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    v6 |= 0x10u;
    LODWORD(v22[0]) = v6;
  }
  v9 = *(_DWORD *)(a2 + 184);
  v10 = v9 & 0x20000;
  if ( (v9 & 0x20000) != 0 )
  {
    v6 |= 0x80u;
    LODWORD(v22[0]) = v6;
  }
  if ( *(_BYTE *)(a3 + 778) == 1 )
  {
    if ( !v10 )
      goto LABEL_21;
    LODWORD(v22[0]) = v6 | 0x100;
  }
  if ( v10 )
  {
    v17 = *(_QWORD *)(a2 + 24);
    if ( *(_QWORD *)(a2 + 32) < v17 )
    {
      if ( v17 >= *(_QWORD *)(a2 + 448) )
        v17 = *(_QWORD *)(a2 + 448);
      if ( v17 > *(_QWORD *)(a2 + 40) )
      {
        if ( (v9 & 0x200) != 0 )
          v9 = *(_DWORD *)(a2 + 184);
        if ( (v9 & 0x20000) == 0 )
          goto LABEL_46;
        v18 = *(_QWORD *)(a2 + 448);
        if ( v18 >= v17 )
        {
          if ( *(_QWORD *)(a2 + 40) <= v17 )
          {
LABEL_46:
            *(_QWORD *)(a2 + 40) = v17;
            goto LABEL_21;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v17 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v5 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v5 < v18 )
              *(_QWORD *)(a2 + 448) = v5;
            goto LABEL_46;
          }
        }
        *(_QWORD *)(a2 + 448) = v17;
        goto LABEL_46;
      }
    }
  }
LABEL_21:
  v11 = *(_QWORD *)(a2 + 24);
  v12 = *(_DWORD *)(a2 + 184);
  v13 = v11;
  *(_QWORD *)(a2 + 32) = v11;
  if ( (v12 & 0x200) != 0 )
  {
    v11 = *(_QWORD *)(a2 + 24);
    v12 = *(_DWORD *)(a2 + 184);
    v13 = v11;
  }
  if ( (v12 & 0x20000) != 0 )
  {
    v5 = *(_QWORD *)(a2 + 448);
    v13 = v11;
    if ( v5 >= v11 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v11 )
        goto LABEL_24;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v11 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (__int64)((v11 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v5 )
        {
          if ( (v12 & 0x200) != 0 )
            v13 = *(_QWORD *)(a2 + 24);
          *(_QWORD *)(a2 + 448) = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
        goto LABEL_24;
      }
      if ( (v12 & 0x200) == 0 )
      {
LABEL_60:
        *(_QWORD *)(a2 + 448) = v13;
        goto LABEL_24;
      }
      v19 = v5 == v11;
    }
    else
    {
      v19 = (v12 & 0x200) == 0;
    }
    if ( !v19 )
      v13 = *(_QWORD *)(a2 + 24);
    goto LABEL_60;
  }
LABEL_24:
  v14 = DestinationString;
  v15 = *(_QWORD *)(a2 + 264);
  *(_QWORD *)(a2 + 40) = v13;
  v21 = v14;
  *(_DWORD *)(a3 + 2440) = LfsOpenLogFile(
                             v15,
                             (unsigned int)&v21,
                             v13,
                             v5,
                             v13,
                             *(_DWORD *)(a3 + 8040),
                             (__int64)v22,
                             a3);
  result = *(unsigned int *)(a3 + 4);
  if ( (result & 0x1000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x1000u);
  return result;
}
