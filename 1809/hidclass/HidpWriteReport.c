/*
 * XREFs of HidpWriteReport @ 0x1C0003B90
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorWrite @ 0x1C0018F34 (HidpIrpMajorWrite.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqdL @ 0x1C0003EB0 (WPP_RECORDER_SF_qdqqdL.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C00041B0 (WPP_RECORDER_SF_qqcd.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0007370 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000AF00 (WPP_RECORDER_SF_qdqd.c)
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0016B24 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C0016C60 (TraceLoggingGetReportIdentifierFailed.c)
 *     WPP_RECORDER_SF_qdqqdHDd @ 0x1C0017B10 (WPP_RECORDER_SF_qdqqdHDd.c)
 *     WPP_RECORDER_SF_qdqqdd @ 0x1C0017CC4 (WPP_RECORDER_SF_qdqqdd.c)
 */

__int64 __fastcall HidpWriteReport(
        __int64 *a1,
        __int64 a2,
        ULONG_PTR a3,
        unsigned __int8 *a4,
        unsigned int a5,
        char a6,
        _BYTE *a7)
{
  unsigned __int8 *v8; // r14
  __int64 v10; // r12
  unsigned int v11; // esi
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdi
  unsigned int v16; // r11d
  __int64 v17; // r10
  __int64 v18; // rdx
  _BYTE *v19; // rcx
  unsigned __int8 v20; // r13
  _BYTE *v21; // rdi
  unsigned int v22; // r8d
  __int64 v23; // r9
  unsigned __int8 *v24; // rdx
  unsigned __int16 v25; // ax
  int v26; // r12d
  SIZE_T v27; // rsi
  _DWORD *PoolWithTag; // rax
  _DWORD *v29; // rdi
  __int64 v30; // rdx
  int v31; // r8d
  int v32; // r9d
  int v33; // ebp
  __int64 v34; // rax
  __int64 v35; // rax
  int v36; // edx
  __int64 v37; // rdi
  unsigned __int8 *v38; // rax
  __int64 v39; // rbp
  __int64 v40; // rsi
  int v41; // edx
  unsigned int v42; // edi
  __int64 v44; // rcx
  int v45; // edx
  int v46; // [rsp+30h] [rbp-88h]
  char v47; // [rsp+38h] [rbp-80h]
  __int64 v48; // [rsp+70h] [rbp-48h]
  __int64 v49; // [rsp+78h] [rbp-40h]
  __int64 v50; // [rsp+C8h] [rbp+10h]

  v50 = a2;
  v8 = a4;
  v48 = 0LL;
  v10 = a2;
  *a7 = 0;
  if ( !a4 )
    return (unsigned int)-1073741592;
  v11 = a5;
  if ( !a5 )
    return (unsigned int)-1073741592;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 48LL);
  v49 = v12;
  if ( v12 )
  {
    v13 = *(_QWORD *)(v12 + 24);
    v48 = v13;
    if ( !v13 )
    {
      v42 = -1073741727;
      v44 = *(_QWORD *)(a2 + 64);
      v47 = *(_QWORD *)(a2 + 48);
      v46 = *(_DWORD *)(a2 + 8);
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_qdqd(
        a1[75],
        a2,
        8,
        82,
        (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
        *(_QWORD *)(v44 + 32),
        v46,
        v47,
        97);
      return v42;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 156));
  }
  v14 = a1[11];
  v15 = 0LL;
  v16 = *(_DWORD *)(a2 + 8);
  if ( !v14 )
    goto LABEL_42;
  a4 = (unsigned __int8 *)*((unsigned int *)a1 + 24);
  v17 = 0LL;
  if ( !(_DWORD)a4 )
    goto LABEL_42;
  while ( 1 )
  {
    v18 = v14 + 40 * v17;
    if ( *(unsigned __int8 *)(v18 + 4) == v16 )
      break;
    v17 = (unsigned int)(v17 + 1);
    if ( (unsigned int)v17 >= (unsigned int)a4 )
      goto LABEL_42;
  }
  v15 = v14 + 40 * v17;
  if ( !v18 )
  {
LABEL_42:
    TraceLoggingGetCollectionDescFailed(a1, v16, v14, a4);
    if ( !v15 )
      return (unsigned int)-1073741667;
  }
  if ( *(_WORD *)(v15 + 22) )
  {
    v19 = (_BYTE *)a1[13];
    v20 = *v8;
    if ( !*v19 )
    {
      v20 = 0;
      ++v8;
      v11 = a5 - 1;
    }
    v21 = 0LL;
    if ( !v19 )
      goto LABEL_46;
    v22 = *((_DWORD *)a1 + 28);
    v23 = 0LL;
    if ( !v22 )
      goto LABEL_46;
    while ( 1 )
    {
      v24 = &v19[8 * v23];
      if ( *v24 == v20 )
        break;
      v23 = (unsigned int)(v23 + 1);
      if ( (unsigned int)v23 >= v22 )
        goto LABEL_46;
    }
    v21 = &v19[8 * v23];
    if ( !v24 )
    {
LABEL_46:
      TraceLoggingGetReportIdentifierFailed(a1, v20);
      if ( !v21 )
      {
        v42 = -1073741811;
        WPP_RECORDER_SF_qdqqdd(a1[75], (_DWORD)v24, v22, 84);
        return v42;
      }
    }
    if ( v12 && (unsigned __int8)v21[1] != *(_DWORD *)v48 )
    {
      v42 = -1073741808;
      WPP_RECORDER_SF_qdqqdd(a1[75], (_DWORD)v24, v22, 85);
    }
    else
    {
      v25 = *((_WORD *)v21 + 2);
      if ( v25 && (v26 = v25, v11 >= v25) )
      {
        if ( a6 )
          v27 = 24LL;
        else
          v27 = 16LL;
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v27, 0x43646948u);
        v29 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v27);
          *(_QWORD *)v29 = v8;
          v29[2] = v26;
          *((_BYTE *)v29 + 12) = v20;
          *(_QWORD *)(a3 + 112) = v29;
          if ( a6 )
          {
            v29[4] |= 1u;
            v33 = 721507;
            v29[5] = 0;
          }
          else
          {
            v33 = 720911;
          }
          v34 = *(_QWORD *)(a3 + 184);
          *(_BYTE *)(v34 - 72) = 15;
          *(_DWORD *)(v34 - 48) = v33;
          *(_DWORD *)(v34 - 56) = v27;
          v35 = *(_QWORD *)(a3 + 184);
          *(_QWORD *)(v35 - 16) = HidpInterruptWriteComplete;
          *(_QWORD *)(v35 - 8) = v50;
          *(_BYTE *)(v35 - 69) = -32;
          if ( v49 )
          {
            v30 = *(_QWORD *)(v48 + 136);
            if ( v30 )
            {
              IoIncrementKeepAliveCount(*(_QWORD *)(v48 + 96));
              _InterlockedIncrement((volatile signed __int32 *)(v48 + 144));
            }
          }
          WPP_RECORDER_SF_qdqqdL(a1[75], v30, v31, v32);
          v37 = *a1;
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v36) = 5;
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->DeviceExtension,
              v36,
              4,
              10,
              (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
          }
          if ( (char)--*(_BYTE *)(a3 + 67) <= 0 )
            KeBugCheckEx(0x35u, a3, 0LL, 0LL, 0LL);
          v38 = (unsigned __int8 *)(*(_QWORD *)(a3 + 184) - 72LL);
          *(_QWORD *)(a3 + 184) = v38;
          v39 = *v38;
          *((_QWORD *)v38 + 5) = v37;
          v40 = *(_QWORD *)(v37 + 64);
          v42 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v40 + 40) + 8 * v39 + 32))(v37, a3);
          if ( *(_BYTE *)(v40 + 24) )
            v40 = *(_QWORD *)(v40 + 96);
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v41) = 5;
            WPP_RECORDER_SF_qqcd(
              *(_QWORD *)(v40 + 632),
              v41,
              4,
              11,
              (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
              *(_QWORD *)(v40 + 32),
              a3,
              v39,
              v42);
          }
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v41) = 5;
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->DeviceExtension,
              v41,
              4,
              12,
              (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
          }
          *a7 = 1;
        }
        else
        {
          v42 = -1073741670;
          v45 = v50;
          LOBYTE(v45) = 2;
          WPP_RECORDER_SF_qdqqd(
            a1[75],
            v45,
            8,
            87,
            (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v50 + 64) + 32LL),
            *(_DWORD *)(v50 + 8),
            *(_QWORD *)(v50 + 48),
            a3,
            154);
        }
      }
      else
      {
        v42 = -1073741811;
        WPP_RECORDER_SF_qdqqdHDd(a1[75], (_DWORD)v24, v22, v23);
      }
    }
  }
  else
  {
    v42 = -1073741808;
    LOBYTE(v18) = 3;
    WPP_RECORDER_SF_qdqd(
      a1[75],
      v18,
      8,
      83,
      (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
      *(_DWORD *)(v10 + 8),
      *(_QWORD *)(v10 + 48),
      16);
  }
  return v42;
}
