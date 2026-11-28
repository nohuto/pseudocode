/*
 * XREFs of TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C01722BC
 * Callers:
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_ @ 0x1C0048410 (WPP_SF_sq_guid_.c)
 *     TxfReadTopsMetadataStream @ 0x1C0172478 (TxfReadTopsMetadataStream.c)
 */

__int64 __fastcall TxfMergeTopsDefaultSettingsWithSpecifiedSettings(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // edi
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // r9d
  unsigned int v11; // edx
  int v12; // eax
  __int64 v13; // rax
  unsigned int v14; // ecx
  int v15; // ecx
  int v17; // [rsp+80h] [rbp+27h]
  int v18; // [rsp+84h] [rbp+2Bh]
  int v19; // [rsp+88h] [rbp+2Fh]
  char v20; // [rsp+8Ch] [rbp+33h]
  __int16 v21; // [rsp+C8h] [rbp+6Fh]
  unsigned __int16 v22; // [rsp+D8h] [rbp+7Fh]

  LOBYTE(v22) = a4;
  v4 = 0;
  if ( !a2 )
    goto LABEL_19;
  v8 = *(_QWORD *)(a2 + 288);
  if ( !v8 )
    goto LABEL_19;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 0);
  TxfReadTopsMetadataStream(a1, *(_QWORD *)(a2 + 288), v9, v10);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), 0);
  v11 = *(_DWORD *)a3;
  if ( (*(_DWORD *)a3 & 0x41) == 0 && v17 != -1 )
  {
    if ( v17 )
    {
      *(_DWORD *)(a3 + 20) = v17;
      v11 = v11 & 0xFFFFFFBE | 1;
    }
    else
    {
      *(_DWORD *)(a3 + 20) = 0;
      v11 = v11 & 0xFFFFFFBE | 0x40;
    }
    *(_DWORD *)a3 = v11;
  }
  if ( (v11 & 0x82) == 0 && v18 != -1 )
  {
    if ( v18 )
    {
      *(_DWORD *)(a3 + 16) = v18;
      v11 = v11 & 0xFFFFFF7D | 2;
    }
    else
    {
      *(_DWORD *)(a3 + 16) = 0;
      v11 = v11 & 0xFFFFFF7D | 0x80;
    }
    *(_DWORD *)a3 = v11;
  }
  if ( (v11 & 0x18) == 0 )
  {
    v12 = v19;
    if ( v19 != -1 )
    {
      if ( v19 >= 0 )
      {
        v11 = v11 & 0xFFFFFFE7 | 8;
      }
      else
      {
        v12 = v19 & 0x7FFFFFFF;
        v11 = v11 & 0xFFFFFFE7 | 0x10;
      }
      *(_DWORD *)(a3 + 24) = v12;
      *(_DWORD *)a3 = v11;
    }
  }
  if ( (v11 & 0x20) == 0 && v22 != 0xFFFF )
  {
    if ( v22 )
    {
      v11 |= 0x20u;
      *(_DWORD *)(a3 + 28) = v22;
    }
    else
    {
      v11 &= ~0x20u;
      *(_DWORD *)(a3 + 28) = 0;
    }
    *(_DWORD *)a3 = v11;
  }
  if ( (v11 & 0x400) == 0 && v21 != -1 )
  {
    v11 |= 0x400u;
    *(_WORD *)(a3 + 38) = v21;
    *(_DWORD *)a3 = v11;
  }
  if ( (v11 & 0x3000) != 0 )
    goto LABEL_19;
  if ( (v20 & 0xC) != 0xC )
  {
    v13 = *(_QWORD *)(a2 + 16);
    if ( a2 == *(_QWORD *)(v13 + 6224) && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 248) + 16LL) + 48LL) & 0x100) != 0 )
      goto LABEL_26;
    if ( (v20 & 4) != 0 )
    {
      v11 |= 0x1000u;
      *(_DWORD *)a3 = v11;
    }
    if ( (v20 & 8) != 0 )
LABEL_26:
      *(_DWORD *)a3 = v11 | 0x2000;
LABEL_19:
    v14 = *(_DWORD *)a3;
    if ( (*(_DWORD *)a3 & 0x400) == 0 )
    {
      v14 |= 0x400u;
      *(_WORD *)(a3 + 38) = 1;
      *(_DWORD *)a3 = v14;
    }
    if ( (v14 & 0x3000) == 0 )
    {
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL) )
        v15 = v14 | 0x2000;
      else
        v15 = v14 | 0x1000;
      *(_DWORD *)a3 = v15;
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
      (__int64)&WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids,
      (const struct _MCGEN_TRACE_CONTEXT *)"TxfMergeTopsDefaultSettingsWithSpecifiedSettings",
      a2,
      a2 + 672);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 2648457LL);
  return (unsigned int)-1072103418;
}
