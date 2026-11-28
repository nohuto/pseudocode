/*
 * XREFs of NtfsRepairLogGetBinaryData @ 0x1C0222D98
 * Callers:
 *     NtfsRepairLogGetMsg @ 0x1C0222F78 (NtfsRepairLogGetMsg.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsRepairLogGetBinaryData(
        __int64 a1,
        unsigned __int16 a2,
        unsigned int a3,
        _WORD *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  _WORD *v6; // rsi
  unsigned int v7; // r14d
  unsigned __int16 v8; // r12
  unsigned int v11; // edi
  unsigned __int16 i; // bp
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // r15d
  __int64 v17; // [rsp+20h] [rbp-38h]
  wchar_t *DstBuf; // [rsp+60h] [rbp+8h]

  v5 = 0;
  v6 = a4;
  v7 = a3;
  v8 = a2;
  if ( a3 >= 2 )
    *a4 = 0;
  v11 = ((unsigned int)a2 + 15) >> 4;
  if ( v11 )
  {
    while ( 1 )
    {
      --v11;
      if ( v7 < 0x86 )
        break;
      for ( i = 0; i < 0x10u; ++i )
      {
        if ( !v8 )
          break;
        LODWORD(v17) = *(unsigned __int8 *)(i + a1);
        _snwprintf_s(&v6[3 * i], 4uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%02x ", v17);
        DstBuf = &v6[i + 48];
        if ( isprint(*(unsigned __int8 *)(i + a1)) )
        {
          LODWORD(v17) = *(unsigned __int8 *)(i + a1);
          _snwprintf_s(DstBuf, 2uLL, 1uLL, L"%c", v17);
        }
        else
        {
          *DstBuf = 46;
        }
        --v8;
      }
      while ( i < 0x10u )
      {
        v13 = 3LL * i;
        v6[v13 + 2] = 32;
        v14 = i++;
        *(_DWORD *)&v6[v13] = 4128831;
        v6[v14 + 48] = 46;
      }
      *((_DWORD *)v6 + 32) = 655373;
      a1 += 16LL;
      v6[66] = 0;
      v7 -= 132;
      v6 += 66;
      if ( !v11 )
        goto LABEL_19;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 3028335LL);
    v5 = -2147483643;
  }
LABEL_19:
  v15 = a3 - v7;
  *a5 = v15;
  if ( v15 )
    *a5 = v15 + 2;
  return v5;
}
