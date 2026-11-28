/*
 * XREFs of WfpAleReauthorizeConnectionFromContext @ 0x1C015EA3C
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1C0238BD0 (IPSecSendSideAleProcessing.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C000BBC0 (WfpAleReauthorizeConnection.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00D7450 (IppInspectReferenceLocalAddress.c)
 *     WfpAleHandleQueryAbort @ 0x1C015F66C (WfpAleHandleQueryAbort.c)
 */

__int64 __fastcall WfpAleReauthorizeConnectionFromContext(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int *a6,
        __int16 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // rdi
  void *v13; // rsi
  __int16 v14; // dx
  __int64 *v15; // r14
  unsigned int *v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // r13
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // r9d
  __int64 v23; // rax
  int *v24; // rax
  unsigned int v25; // ebx
  __int64 v26; // rdx
  int v28; // [rsp+50h] [rbp-A1h]
  __int64 v29; // [rsp+B8h] [rbp-39h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-31h]
  __int64 v31; // [rsp+C8h] [rbp-29h]
  _BYTE v32[40]; // [rsp+D0h] [rbp-21h] BYREF
  __int64 v33; // [rsp+128h] [rbp+37h] BYREF

  v9 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v13 = 0LL;
  if ( a4 && a1 && (*(_DWORD *)(a1 + 248) & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000000u);
    if ( (*(_DWORD *)(a1 + 168) & 0x200) != 0 )
      WfpAleHandleQueryAbort();
    v9 = v29;
  }
  if ( (*(_DWORD *)(a1 + 32) & 1) != 0 )
  {
    v14 = *(_WORD *)(a1 + 44);
    v15 = (__int64 *)(a1 + 480);
    v16 = a6;
    if ( !v14 )
      v14 = a7;
    if ( *(_QWORD *)(a1 + 16) )
      v16 = *(unsigned int **)(a1 + 16);
    v17 = WfpAleReauthorizeConnection(
            a1,
            a2,
            0LL,
            0,
            *v15,
            *(_WORD *)(a1 + 42),
            *(_DWORD *)(a1 + 24),
            v16,
            v14,
            v28,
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
            (__int64)v32);
  }
  else
  {
    v18 = *(_QWORD *)(a1 + 504);
    v33 = 0LL;
    v19 = *(_DWORD *)(a1 + 24);
    if ( v19 == 1 || v19 == 58 )
    {
      LODWORD(v33) = *(_DWORD *)(a1 + 44);
      WORD2(v33) = *(_WORD *)(a1 + 576);
    }
    v15 = (__int64 *)(v18 + 480);
    v20 = *(_QWORD *)(v18 + 480);
    v21 = *(_QWORD *)(v20 + 16);
    if ( !*(_QWORD *)v21 )
    {
      v22 = 0;
      v31 = a5;
      if ( v21 )
        LODWORD(v30) = *(_DWORD *)(v21 + 8);
      v23 = *(_QWORD *)(v20 + 8);
      if ( v23 )
      {
        v13 = *(void **)(v20 + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v23 + 144));
        v24 = *(int **)v23;
        if ( v24 )
          v22 = *v24;
      }
      IppInspectReferenceLocalAddress(a2 != 2 ? 0x29 : 0, v22, (__int64)&v29);
      v9 = v29;
      if ( !v29 )
      {
        v25 = -1073741811;
        goto LABEL_29;
      }
      *(_QWORD *)(v29 + 8) = v13;
      v20 = *v15;
    }
    v26 = v9;
    if ( **(_QWORD **)(v20 + 16) )
      v26 = v20;
    v17 = WfpAleReauthorizeConnection(
            v18,
            a2,
            a1,
            0,
            v26,
            *(_WORD *)(v18 + 42),
            *(_DWORD *)(a1 + 24),
            *(unsigned int **)(a1 + 16),
            *(_WORD *)(a1 + 44),
            v28,
            (__int64)&v33,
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
            (__int64)v32);
  }
  v25 = v17;
LABEL_29:
  if ( !**(_QWORD **)(*v15 + 16) )
  {
    if ( v13 )
      IppDereferenceInterface(v13);
    if ( v9 )
      IppDereferenceLocalAddress(v9);
  }
  return v25;
}
