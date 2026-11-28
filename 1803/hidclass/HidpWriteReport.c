/*
 * XREFs of HidpWriteReport @ 0x1C000D768
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorWrite @ 0x1C00111EC (HidpIrpMajorWrite.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0002BD0 (WPP_RECORDER_SF_qdqqd.c)
 *     memset @ 0x1C0003980 (memset.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0006308 (WPP_RECORDER_SF_qdqL.c)
 *     HidpCallDriver @ 0x1C0007600 (HidpCallDriver.c)
 *     GetCollectionDesc @ 0x1C000B9E8 (GetCollectionDesc.c)
 *     GetReportIdentifier @ 0x1C000BBEC (GetReportIdentifier.c)
 *     WPP_RECORDER_SF_qdqqdHDd @ 0x1C000F914 (WPP_RECORDER_SF_qdqqdHDd.c)
 *     WPP_RECORDER_SF_qdqqdL @ 0x1C000FAC0 (WPP_RECORDER_SF_qdqqdL.c)
 *     WPP_RECORDER_SF_qdqqdd @ 0x1C000FC0C (WPP_RECORDER_SF_qdqqdd.c)
 */

__int64 __fastcall HidpWriteReport(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        _BYTE *a4,
        unsigned int a5,
        char a6,
        _BYTE *a7)
{
  __int64 v9; // rbx
  __int64 v11; // rdi
  __int64 v12; // r13
  unsigned int v13; // edi
  int v14; // r9d
  __int64 v15; // rcx
  int v16; // eax
  __int64 CollectionDesc; // rax
  char v18; // cl
  _BYTE *v19; // rax
  unsigned int v20; // eax
  unsigned int v21; // r12d
  __int64 ReportIdentifier; // rax
  int v23; // edx
  int v24; // r8d
  int v25; // r9d
  int v26; // r9d
  int v27; // edx
  _DWORD *PoolWithTag; // rax
  int v29; // edx
  _DWORD *v30; // r15
  __int64 v31; // rdx
  int v32; // r9d
  int v33; // r8d
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v37; // [rsp+38h] [rbp-70h]
  char v38; // [rsp+40h] [rbp-68h]
  int v39; // [rsp+70h] [rbp-38h]
  _BYTE *v40; // [rsp+78h] [rbp-30h]
  unsigned int v41; // [rsp+C8h] [rbp+20h]

  v9 = a2;
  v11 = 0LL;
  *a7 = 0;
  if ( !a4 || !a5 )
    return (unsigned int)-1073741592;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 48LL);
  if ( v12 )
  {
    v11 = *(_QWORD *)(v12 + 24);
    if ( !v11 )
    {
      v13 = -1073741727;
      v14 = 82;
      v15 = *(_QWORD *)(a2 + 64);
      v38 = 97;
      v37 = *(_QWORD *)(a2 + 48);
      v16 = *(_DWORD *)(a2 + 8);
LABEL_6:
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_qdqL(
        *(_QWORD *)(a1 + 600),
        a2,
        8,
        v14,
        (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
        *(_QWORD *)(v15 + 32),
        v16,
        v37,
        v38);
      return v13;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 156));
  }
  CollectionDesc = GetCollectionDesc(a1, *(_DWORD *)(a2 + 8));
  if ( !CollectionDesc )
    return (unsigned int)-1073741667;
  if ( !*(_WORD *)(CollectionDesc + 22) )
  {
    LODWORD(a2) = -1073741808;
    v13 = -1073741808;
    v14 = 83;
    v15 = *(_QWORD *)(v9 + 64);
    v38 = 16;
    v37 = *(_QWORD *)(v9 + 48);
    v16 = *(_DWORD *)(v9 + 8);
    goto LABEL_6;
  }
  v18 = **(_BYTE **)(a1 + 104);
  v19 = a4 + 1;
  if ( v18 )
    v19 = a4;
  v40 = v19;
  v20 = a5 - 1;
  if ( v18 )
    v20 = a5;
  v41 = v20;
  v21 = v18 != 0 ? *a4 : 0;
  ReportIdentifier = GetReportIdentifier(a1, v21);
  if ( !ReportIdentifier )
  {
    v13 = -1073741811;
    v26 = 84;
LABEL_18:
    WPP_RECORDER_SF_qdqqdd(*(_QWORD *)(a1 + 600), v23, v24, v26);
    return v13;
  }
  if ( v12 && *(unsigned __int8 *)(ReportIdentifier + 1) != *(_DWORD *)v11 )
  {
    v23 = -1073741808;
    v26 = 85;
    v13 = -1073741808;
    goto LABEL_18;
  }
  v27 = *(unsigned __int16 *)(ReportIdentifier + 4);
  if ( (_WORD)v27 && (v39 = (unsigned __int16)v27, v41 >= (unsigned __int16)v27) )
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, a6 != 0 ? 24LL : 16LL, 0x43646948u);
    v30 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, a6 != 0 ? 24LL : 16LL);
      *(_QWORD *)v30 = v40;
      v30[2] = v39;
      *((_BYTE *)v30 + 12) = v21;
      *(_QWORD *)(a3 + 112) = v30;
      v33 = 0;
      if ( a6 )
      {
        v30[4] |= 1u;
        v30[5] = 0;
      }
      v34 = *(_QWORD *)(a3 + 184);
      *(_DWORD *)(v34 - 56) = a6 != 0 ? 24 : 16;
      *(_BYTE *)(v34 - 72) = 15;
      *(_DWORD *)(v34 - 48) = a6 != 0 ? 721507 : 720911;
      v35 = *(_QWORD *)(a3 + 184);
      *(_QWORD *)(v35 - 16) = HidpInterruptWriteComplete;
      *(_QWORD *)(v35 - 8) = v9;
      *(_BYTE *)(v35 - 69) = -32;
      if ( v12 )
      {
        v31 = *(_QWORD *)(v11 + 136);
        if ( v31 )
        {
          IoIncrementKeepAliveCount(*(_QWORD *)(v11 + 96));
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
        }
      }
      WPP_RECORDER_SF_qdqqdL(*(_QWORD *)(a1 + 600), v31, v33, v32);
      v13 = HidpCallDriver(*(_QWORD *)a1, a3);
      *a7 = 1;
    }
    else
    {
      v13 = -1073741670;
      LOBYTE(v29) = 2;
      WPP_RECORDER_SF_qdqqd(
        *(_QWORD *)(a1 + 600),
        v29,
        8,
        87,
        (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v9 + 64) + 32LL),
        *(_DWORD *)(v9 + 8),
        *(_QWORD *)(v9 + 48),
        a3,
        154);
    }
  }
  else
  {
    v13 = -1073741811;
    WPP_RECORDER_SF_qdqqdHDd(*(_QWORD *)(a1 + 600), v27, v41, v25);
  }
  return v13;
}
