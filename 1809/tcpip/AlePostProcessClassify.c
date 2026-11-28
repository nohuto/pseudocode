/*
 * XREFs of AlePostProcessClassify @ 0x1C015BD30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     TraceLoggingProviderEnabled @ 0x1C013EF84 (TraceLoggingProviderEnabled.c)
 */

char __fastcall AlePostProcessClassify(
        void (__fastcall *a1)(__int64, __int64, __int64, __int64, __int64, __int64, __int64),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v13; // r10
  unsigned __int16 v14; // ax
  unsigned int v15; // r10d
  unsigned int v16; // r11d

  if ( *(_BYTE *)(a6 + 65) )
  {
    v13 = a7;
    if ( a7 )
    {
      do
      {
        if ( *(_QWORD *)(v13 + 24) == *(_QWORD *)a9 )
          break;
        v13 = *(_QWORD *)(v13 + 80);
      }
      while ( v13 );
      if ( v13 )
      {
        if ( *(_BYTE *)(v13 + 1) )
        {
          if ( *(_BYTE *)(v13 + 36)
            && (!*(_BYTE *)(v13 + 3) || *(_QWORD *)(v13 + 8) == a4 || (*(_DWORD *)(v13 + 16) & 1) == 0) )
          {
            LOBYTE(v14) = a11;
            *(_OWORD *)a11 = *(_OWORD *)(v13 + 40);
            *(_OWORD *)(a11 + 16) = *(_OWORD *)(v13 + 56);
            *(_QWORD *)(a11 + 32) = *(_QWORD *)(v13 + 72);
            return v14;
          }
        }
        else if ( *(_BYTE *)(v13 + 3) && (*(_QWORD *)(v13 + 8) == a4 || (*(_DWORD *)(v13 + 16) & 1) == 0) )
        {
          LOBYTE(v14) = a11;
          *(_DWORD *)a11 = 4098;
          return v14;
        }
      }
    }
  }
  a1(a2, a3, a4, a5, a9, a10, a11);
  v14 = *(_WORD *)a2 - 66;
  if ( v14 > 1u )
    return v14;
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&unk_1C01FF918, 5u, 4uLL) )
  {
LABEL_23:
    LOBYTE(v14) = WfpCalloutDiagTraceConnectRedirectClassify(
                    v15,
                    *(_QWORD *)(a3 + 112),
                    v16 & *(_DWORD *)(*(_QWORD *)(a2 + 8) + 152LL),
                    *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 88LL),
                    *(_DWORD *)(a9 + 44),
                    a6,
                    a11);
    return v14;
  }
  LOBYTE(v14) = TraceLoggingProviderEnabled((TraceLoggingHProvider)&unk_1C01FF918, v16, v16);
  if ( (_BYTE)v14 && (*(_DWORD *)a11 == 4097 || !*(_DWORD *)(a11 + 24)) )
  {
    v15 = v16;
    goto LABEL_23;
  }
  return v14;
}
