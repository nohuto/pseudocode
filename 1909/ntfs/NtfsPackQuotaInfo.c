/*
 * XREFs of NtfsPackQuotaInfo @ 0x1C02111B8
 * Callers:
 *     NtfsFsQuotaQueryInfo @ 0x1C02104AC (NtfsFsQuotaQueryInfo.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C02119EC (NtfsQueryQuotaUserSidList.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

__int64 __fastcall NtfsPackQuotaInfo(void *Src, _QWORD *a2, unsigned int *a3, unsigned int *a4)
{
  ULONG v8; // eax
  size_t v9; // rbp
  unsigned int v10; // esi
  __int64 result; // rax
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // ecx

  v8 = RtlLengthSid(Src);
  v9 = v8;
  v10 = v8 + 40;
  if ( *a4 >= v8 + 40 )
  {
    if ( a2 )
    {
      *((_QWORD *)a3 + 1) = a2[2];
      *((_QWORD *)a3 + 2) = a2[1];
      *((_QWORD *)a3 + 3) = a2[3];
      *((_QWORD *)a3 + 4) = a2[4];
    }
    else
    {
      memset(a3, 0, 0x28uLL);
    }
    a3[1] = v9;
    memmove(a3 + 10, Src, v9);
    v12 = *a4;
    v13 = (v10 + 7) & 0xFFFFFFF8;
    v14 = v13;
    if ( *a4 <= v13 )
      v14 = v10;
    *a4 -= v14;
    if ( v12 <= v13 )
      v13 = v10;
    result = 0LL;
    *a3 = v13;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2754392LL);
    return 2147483653LL;
  }
  return result;
}
