/*
 * XREFs of WfpAleReauthorizeConnectionFromContext @ 0x1C0160838
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1C023CC50 (IPSecSendSideAleProcessing.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C00434F0 (WfpAleReauthorizeConnection.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00909A8 (IppInspectReferenceLocalAddress.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpAleHandleQueryAbort @ 0x1C01615C4 (WfpAleHandleQueryAbort.c)
 */

__int64 __fastcall WfpAleReauthorizeConnectionFromContext(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v13; // rsi
  void *v14; // r14
  __int16 v15; // dx
  __int64 *v16; // rbx
  __int64 v17; // rcx
  unsigned int v18; // eax
  int v19; // eax
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // r9d
  __int64 v24; // rax
  unsigned int *v25; // rax
  unsigned int v26; // edi
  __int64 v27; // rdx
  int v29; // [rsp+50h] [rbp-A1h]
  __int64 v30; // [rsp+B8h] [rbp-39h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-31h]
  __int64 v32; // [rsp+C8h] [rbp-29h]
  __int64 v33[5]; // [rsp+D0h] [rbp-21h] BYREF
  __int64 v34; // [rsp+128h] [rbp+37h] BYREF

  memset(v33, 0, sizeof(v33));
  v13 = 0LL;
  v30 = 0LL;
  v14 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( a4 && a1 && (*(_DWORD *)(a1 + 248) & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000000u);
    if ( (*(_DWORD *)(a1 + 168) & 0x200) != 0 )
      WfpAleHandleQueryAbort(a1);
    v13 = v30;
  }
  if ( (*(_DWORD *)(a1 + 32) & 1) != 0 )
  {
    v15 = *(_WORD *)(a1 + 44);
    v16 = (__int64 *)(a1 + 480);
    v17 = a6;
    if ( !v15 )
      v15 = a7;
    if ( *(_QWORD *)(a1 + 16) )
      v17 = *(_QWORD *)(a1 + 16);
    v18 = WfpAleReauthorizeConnection(
            (_DWORD *)a1,
            a2,
            0LL,
            0,
            *v16,
            *(_WORD *)(a1 + 42),
            *(_DWORD *)(a1 + 24),
            v17,
            v15,
            v29,
            0LL,
            0,
            0,
            a8,
            0,
            0x20u,
            0,
            a9,
            a3,
            0LL,
            0LL,
            (__int64)v33);
  }
  else
  {
    v19 = *(_DWORD *)(a1 + 24);
    v20 = *(_QWORD *)(a1 + 504);
    v34 = 0LL;
    if ( v19 == 1 || v19 == 58 )
    {
      LODWORD(v34) = *(_DWORD *)(a1 + 44);
      WORD2(v34) = *(_WORD *)(a1 + 568);
    }
    v16 = (__int64 *)(v20 + 480);
    v21 = *(_QWORD *)(v20 + 480);
    v22 = *(_QWORD *)(v21 + 16);
    if ( !*(_QWORD *)v22 )
    {
      v23 = 0;
      v32 = a5;
      if ( v22 )
        LODWORD(v31) = *(_DWORD *)(v22 + 8);
      v24 = *(_QWORD *)(v21 + 8);
      if ( v24 )
      {
        v14 = *(void **)(v21 + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v24 + 144));
        v25 = *(unsigned int **)v24;
        if ( v25 )
          v23 = *v25;
      }
      IppInspectReferenceLocalAddress(a2 != 2 ? 0x29 : 0, v23, (__int64)&v30);
      v13 = v30;
      if ( !v30 )
      {
        v26 = -1073741811;
        goto LABEL_29;
      }
      *(_QWORD *)(v30 + 8) = v14;
      v21 = *v16;
    }
    v27 = v13;
    if ( **(_QWORD **)(v21 + 16) )
      v27 = v21;
    v18 = WfpAleReauthorizeConnection(
            (_DWORD *)v20,
            a2,
            a1,
            0,
            v27,
            *(_WORD *)(v20 + 42),
            *(_DWORD *)(a1 + 24),
            *(_QWORD *)(a1 + 16),
            *(_WORD *)(a1 + 44),
            v29,
            (__int64)&v34,
            0,
            0,
            a8,
            0,
            0x20u,
            0,
            a9,
            a3,
            0LL,
            0LL,
            (__int64)v33);
  }
  v26 = v18;
LABEL_29:
  if ( !**(_QWORD **)(*v16 + 16) )
  {
    if ( v14 )
      IppDereferenceInterface(v14);
    if ( v13 )
      IppDereferenceLocalAddress(v13);
  }
  return v26;
}
