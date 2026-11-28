/*
 * XREFs of NtfsZeroDataInCache @ 0x1C01BE9E0
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qqqD @ 0x1C003EFB0 (WPP_SF_qqqD.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 */

__int64 __fastcall NtfsZeroDataInCache(__int64 a1, __int64 a2, LONGLONG QuadPart, unsigned int a4)
{
  __int64 v4; // rdi
  LONGLONG v7; // r15
  __int64 result; // rax
  struct _MDL *v9; // r8
  PMDL v10; // rsi
  PVOID MappedSystemVa; // rax
  PMDL MdlChain[3]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v13; // [rsp+60h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-50h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp+18h] BYREF
  unsigned int v16; // [rsp+D8h] [rbp+20h]

  v16 = a4;
  FileOffset.QuadPart = QuadPart;
  v4 = a4;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_bd8255eab2ca3991c99d52e95510cc63_Traceguids,
      a1,
      a2,
      QuadPart,
      a4);
    QuadPart = FileOffset.QuadPart;
  }
  if ( !*(_QWORD *)(a2 + 264) )
  {
    NtfsCreateInternalAttributeStream(a1, a2, 0, 0, (__int64)L"\"$", 0LL);
    QuadPart = FileOffset.QuadPart;
  }
  MdlChain[2] = (PMDL)(QuadPart + v4);
  v7 = QuadPart + v4;
  MdlChain[1] = (PMDL)(QuadPart + v4);
  result = QuadPart + v4;
  v13 = QuadPart + v4;
  while ( QuadPart < v7 )
  {
    MdlChain[0] = 0LL;
    CcPrepareMdlWrite(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v4, MdlChain, &IoStatus);
    v9 = MdlChain[0];
    v10 = MdlChain[0];
    while ( v10 )
    {
      if ( (v10->MdlFlags & 5) != 0 )
        MappedSystemVa = v10->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( !MappedSystemVa )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 331074LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 331074LL);
      }
      memset(MappedSystemVa, 0, v10->ByteCount);
      v10 = v10->Next;
      v9 = MdlChain[0];
    }
    if ( v9 )
      CcMdlWriteComplete(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v9);
    QuadPart = (unsigned int)v4 + FileOffset.QuadPart;
    FileOffset.QuadPart = QuadPart;
    result = v13;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 27);
    if ( (result & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      return WPP_SF_q(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0xEu,
               (__int64)&WPP_bd8255eab2ca3991c99d52e95510cc63_Traceguids,
               a1);
    }
  }
  return result;
}
