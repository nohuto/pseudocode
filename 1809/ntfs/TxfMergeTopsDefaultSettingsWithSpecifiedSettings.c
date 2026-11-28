/*
 * XREFs of TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0159790
 * Callers:
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_ @ 0x1C0047F48 (WPP_SF_sq_guid_.c)
 *     TxfReadTopsMetadataStream @ 0x1C015994C (TxfReadTopsMetadataStream.c)
 */

__int64 __fastcall TxfMergeTopsDefaultSettingsWithSpecifiedSettings(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // edi
  __int64 v8; // rdx
  unsigned int v9; // edx
  int v10; // eax
  char v11; // r8
  __int64 v12; // rax
  unsigned int v13; // ecx
  int v14; // ecx
  __int64 v16; // [rsp+20h] [rbp-39h]
  int v17; // [rsp+28h] [rbp-31h]
  int v18; // [rsp+30h] [rbp-29h]
  int v19; // [rsp+38h] [rbp-21h]
  int v20; // [rsp+80h] [rbp+27h] BYREF
  int v21; // [rsp+84h] [rbp+2Bh] BYREF
  int v22; // [rsp+88h] [rbp+2Fh] BYREF
  char v23; // [rsp+8Ch] [rbp+33h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+D8h] [rbp+7Fh] BYREF

  LOBYTE(v25) = a4;
  v4 = 0;
  if ( !a2 )
    goto LABEL_19;
  v8 = *(_QWORD *)(a2 + 288);
  if ( !v8 )
    goto LABEL_19;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 0);
  TxfReadTopsMetadataStream(
    a1,
    v16,
    v17,
    v18,
    v19,
    0LL,
    0LL,
    (__int64)&v20,
    (__int64)&v21,
    (__int64)&v22,
    (__int64)&v25,
    (__int64)&v24,
    (__int64)&v23);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), 0);
  v9 = *(_DWORD *)a3;
  if ( (*(_DWORD *)a3 & 0x41) == 0 && v20 != -1 )
  {
    if ( v20 )
    {
      *(_DWORD *)(a3 + 20) = v20;
      v9 = v9 & 0xFFFFFFBE | 1;
    }
    else
    {
      *(_DWORD *)(a3 + 20) = 0;
      v9 = v9 & 0xFFFFFFBE | 0x40;
    }
    *(_DWORD *)a3 = v9;
  }
  if ( (v9 & 0x82) == 0 && v21 != -1 )
  {
    if ( v21 )
    {
      *(_DWORD *)(a3 + 16) = v21;
      v9 = v9 & 0xFFFFFF7D | 2;
    }
    else
    {
      *(_DWORD *)(a3 + 16) = 0;
      v9 = v9 & 0xFFFFFF7D | 0x80;
    }
    *(_DWORD *)a3 = v9;
  }
  if ( (v9 & 0x18) == 0 )
  {
    v10 = v22;
    if ( v22 != -1 )
    {
      if ( v22 >= 0 )
      {
        v9 = v9 & 0xFFFFFFE7 | 8;
      }
      else
      {
        v10 = v22 & 0x7FFFFFFF;
        v9 = v9 & 0xFFFFFFE7 | 0x10;
      }
      *(_DWORD *)(a3 + 24) = v10;
      *(_DWORD *)a3 = v9;
    }
  }
  if ( (v9 & 0x20) == 0 && (_WORD)v25 != 0xFFFF )
  {
    if ( (_WORD)v25 )
    {
      v9 |= 0x20u;
      *(_DWORD *)(a3 + 28) = (unsigned __int16)v25;
    }
    else
    {
      v9 &= ~0x20u;
      *(_DWORD *)(a3 + 28) = 0;
    }
    *(_DWORD *)a3 = v9;
  }
  if ( (v9 & 0x400) == 0 && (_WORD)v24 != 0xFFFF )
  {
    v9 |= 0x400u;
    *(_WORD *)(a3 + 38) = v24;
    *(_DWORD *)a3 = v9;
  }
  if ( (v9 & 0x3000) != 0 )
    goto LABEL_19;
  v11 = v23;
  if ( (v23 & 0xC) != 0xC )
  {
    v12 = *(_QWORD *)(a2 + 16);
    if ( a2 == *(_QWORD *)(v12 + 6224) && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 240) + 16LL) + 48LL) & 0x100) != 0 )
      goto LABEL_26;
    if ( (v23 & 4) != 0 )
    {
      v9 |= 0x1000u;
      *(_DWORD *)a3 = v9;
    }
    if ( (v11 & 8) != 0 )
LABEL_26:
      *(_DWORD *)a3 = v9 | 0x2000;
LABEL_19:
    v13 = *(_DWORD *)a3;
    if ( (*(_DWORD *)a3 & 0x400) == 0 )
    {
      v13 |= 0x400u;
      *(_WORD *)(a3 + 38) = 1;
      *(_DWORD *)a3 = v13;
    }
    if ( (v13 & 0x3000) == 0 )
    {
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL) )
        v14 = v13 | 0x2000;
      else
        v14 = v13 | 0x1000;
      *(_DWORD *)a3 = v14;
    }
    return v4;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x20u,
      (__int64)&WPP_49661cd1adf53793461a816bf71983db_Traceguids,
      (const struct _MCGEN_TRACE_CONTEXT *)"TxfMergeTopsDefaultSettingsWithSpecifiedSettings",
      a2,
      a2 + 672);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 2648512LL);
  return (unsigned int)-1072103418;
}
