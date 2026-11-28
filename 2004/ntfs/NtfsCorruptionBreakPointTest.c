/*
 * XREFs of NtfsCorruptionBreakPointTest @ 0x1C000CA74
 * Callers:
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsPrepareComplexBuffers @ 0x1C000CF28 (NtfsPrepareComplexBuffers.c)
 *     NtfsFileInfoExceptionFilter @ 0x1C0048704 (NtfsFileInfoExceptionFilter.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C005D818 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005E4EC (NtfsPostVcbIsCorrupt.c)
 *     NtfsCleanupExceptionFilter @ 0x1C01FA240 (NtfsCleanupExceptionFilter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 */

void __fastcall NtfsCorruptionBreakPointTest(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  LARGE_INTEGER v7; // rcx
  __int64 v8; // rax
  ULONG v9; // ebx
  unsigned int v10; // esi
  __int64 i; // r14
  int v12; // edx
  int v13; // r8d
  int v14; // r10d
  char *v15; // rbx
  char *v16; // r15
  __int64 v17; // r12
  char v18; // al
  unsigned int j; // edx
  __int64 v20; // rcx
  LARGE_INTEGER FileOffset; // [rsp+40h] [rbp-29h] BYREF
  char v22; // [rsp+48h] [rbp-21h]
  LARGE_INTEGER v23; // [rsp+50h] [rbp-19h]
  PVOID Buffer; // [rsp+58h] [rbp-11h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-9h] BYREF
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp+7h]
  char v27[24]; // [rsp+78h] [rbp+Fh] BYREF

  if ( NtfsBreakOnCorrupt )
  {
    if ( a2 != -1073741566
      || !*(_QWORD *)(a1 + 104)
      || a1 != *(_QWORD *)(a1 + 136)
      || !*(_BYTE *)IoGetTopLevelIrp()
      || (v4 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL), *(_BYTE *)v4 != 13)
      || *(_BYTE *)(v4 + 1)
      || *(_DWORD *)(v4 + 24) != 590248
      || (v5 = *(_QWORD *)(a1 + 376)) == 0
      || (v5 & 3) != 0
      || (*(_DWORD *)(v5 + 16) & 0x800) == 0 )
    {
      if ( NtfsBreakOnCorrupt
        && (a2 == -1073741566 || a2 == -1073741774 || a2 == -1073741741)
        && (*(_DWORD *)(a1 + 4) & 0x8000000) == 0
        && (NtfsDumpLogFile & 1) == 0
        && (_BYTE)KdDebuggerEnabled )
      {
        while ( 1 )
        {
          __int2c();
          if ( !NtfsPageInAddress && (NtfsDumpLogFile & 1) == 0 )
            break;
          if ( (NtfsDumpLogFile & 1) != 0 )
          {
            Buffer = 0LL;
            Bcb = 0LL;
            v6 = *(_QWORD *)(a1 + 96);
            FileOffset.QuadPart = 0LL;
            v7 = *(LARGE_INTEGER *)(*(_QWORD *)(*(_QWORD *)(v6 + 216) + 24LL) + 32LL);
            v8 = *(_QWORD *)(a1 + 96);
            v23 = v7;
            FileObject = *(PFILE_OBJECT *)(v8 + 216);
            while ( FileOffset.QuadPart < v23.QuadPart )
            {
              if ( v23.QuadPart - FileOffset.QuadPart <= 4096 )
                v9 = v23.LowPart - FileOffset.LowPart;
              else
                v9 = 4096;
              CcMapData(FileObject, &FileOffset, v9, 1u, &Bcb, &Buffer);
              if ( (((unsigned int)NtfsDumpLogFile >> 3) & 1) != 0 )
                __int2c();
              v10 = 0;
              if ( (((unsigned int)NtfsDumpLogFile >> 3) & 1) == 0 )
                v10 = v9;
              for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 16) )
              {
                v12 = *(_DWORD *)((char *)Buffer + i + 8);
                v13 = *(_DWORD *)((char *)Buffer + i + 4);
                v14 = *(_DWORD *)((char *)Buffer + i);
                if ( (((unsigned int)NtfsDumpLogFile >> 1) & 1) != 0 )
                  DbgPrintEx(
                    3u,
                    0,
                    "%08I64x %08x %08x %08x %08x",
                    (unsigned int)i + FileOffset.QuadPart,
                    v14,
                    v13,
                    v12,
                    *(_DWORD *)((char *)Buffer + i + 12));
                else
                  DbgPrintEx(3u, 0, "%08x %08x %08x %08x", v14, v13, v12, *(_DWORD *)((char *)Buffer + i + 12));
                if ( (NtfsDumpLogFile & 4) != 0 )
                {
                  v15 = (char *)Buffer + (unsigned int)i;
                  v16 = (char *)(v27 - v15);
                  v17 = 16LL;
                  do
                  {
                    if ( isprint((unsigned __int8)*v15) )
                      v18 = *v15;
                    else
                      v18 = 46;
                    v16[(_QWORD)v15++] = v18;
                    --v17;
                  }
                  while ( v17 );
                  v27[16] = 0;
                  DbgPrintEx(3u, 0, " %s", v27);
                }
                DbgPrintEx(3u, 0, "\n");
              }
              CcUnpinData(Bcb);
              FileOffset.QuadPart += 4096LL;
            }
          }
          if ( NtfsPageInAddress )
          {
            for ( j = 0; j < NtfsPageInPages; v22 = *(_BYTE *)(v20 + NtfsPageInAddress) )
              v20 = j++ << 12;
          }
        }
      }
    }
  }
}
