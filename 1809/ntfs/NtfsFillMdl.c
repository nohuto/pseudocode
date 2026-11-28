/*
 * XREFs of NtfsFillMdl @ 0x1C0001AF0
 * Callers:
 *     NtfsFillIrpBuffer @ 0x1C00034F8 (NtfsFillIrpBuffer.c)
 *     NtfsFinishBuffers @ 0x1C0003EA0 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C0043CE0 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0043D6C (NtfsReservedUnmapBuffer.c)
 *     HviFillMemory @ 0x1C0061768 (HviFillMemory.c)
 */

__int64 __fastcall NtfsFillMdl(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // r12
  size_t v6; // r14
  __int64 v9; // r13
  __int64 result; // rax
  unsigned int v11; // edi
  __int64 v12; // r9
  int v13; // eax
  void *v14; // rax
  size_t v15; // r8
  __int64 v16; // [rsp+50h] [rbp-88h] BYREF
  int v17; // [rsp+58h] [rbp-80h]
  __int64 v18; // [rsp+70h] [rbp-68h]
  __int64 v19; // [rsp+78h] [rbp-60h]

  v5 = a4;
  v6 = (unsigned int)a3;
  v9 = *(_QWORD *)(a1 + 64);
  result = (__int64)&v16;
  v11 = a3;
  if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
  {
    v12 = *(_QWORD *)(a2 + 24);
  }
  else
  {
    result = (__int64)MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000010u);
    v12 = result;
  }
  if ( v12 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x10000000) != 0 )
    {
      LOBYTE(a3) = a5;
      return HviFillMemory(v12 + v5, (unsigned int)v6, a3);
    }
    else
    {
      return (__int64)memset((void *)(v12 + v5), a5, v6);
    }
  }
  else
  {
    v16 = 0LL;
    v17 = 64;
    v18 = 0LL;
    v19 = 0x2000LL;
    while ( v11 )
    {
      v13 = v11;
      if ( v11 > 0x1000 )
        v13 = 4096;
      v14 = (void *)NtfsReservedMapBuffer(v9 + 5344, a2, &v16, (unsigned int)v6 + (_DWORD)v5 - v11, v13);
      v15 = v11;
      if ( v11 > 0x1000 )
        v15 = 4096LL;
      memset(v14, a5, v15);
      NtfsReservedUnmapBuffer(v9 + 5344, &v16);
      result = v11;
      v11 -= 4096;
      if ( (unsigned int)result < 0x1000 )
        v11 = 0;
    }
  }
  return result;
}
