/*
 * XREFs of wil_details_StagingConfig_Load @ 0x1800E5908
 * Callers:
 *     wil_StagingConfig_QueryFeatureState @ 0x1800E5424 (wil_StagingConfig_QueryFeatureState.c)
 * Callees:
 *     GetProcessHeap @ 0x1800516A0 (GetProcessHeap.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     wil_details_NtQueryWnfStateData @ 0x1800E5848 (wil_details_NtQueryWnfStateData.c)
 */

__int64 __fastcall wil_details_StagingConfig_Load(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // edi
  __int64 v7; // r13
  char *Heap; // r15
  char *v9; // rbx
  SIZE_T v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int WnfStateData; // eax
  unsigned int v14; // r12d
  unsigned __int64 v15; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned __int64 v20; // r8
  __int64 v21; // r10
  unsigned __int64 v22; // rdx
  int v23; // r9d
  __int64 result; // rax
  char *v25; // rdx
  HANDLE v26; // rax
  unsigned int v27; // [rsp+30h] [rbp-30h] BYREF
  int v28; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v29; // [rsp+38h] [rbp-28h] BYREF
  __int64 v30; // [rsp+40h] [rbp-20h] BYREF
  __int64 v31; // [rsp+48h] [rbp-18h] BYREF

  v29 = a4;
  memset_0((void *)(a1 + 8), 0, 0x50uLL);
  v6 = 0;
  v7 = 200LL;
  *(_QWORD *)a1 = 0LL;
  Heap = 0LL;
  v9 = 0LL;
  v30 = _WIL_WNF_WIL_MACHINE_FEATURE_STORE;
  v10 = -(__int64)(a4 != 0) & 0xC8;
  v27 = a4 != 0 ? 0xC8 : 0;
  WnfStateData = wil_details_NtQueryWnfStateData((__int64)&v30, v11, v12, a1 + 8, a4, (__int64)&v27);
  v14 = WnfStateData;
  if ( WnfStateData )
    goto LABEL_13;
  v9 = (char *)v29;
  if ( v29 )
    goto LABEL_13;
  do
  {
    if ( v10 < 0xC8 )
      v10 = 200LL;
    v15 = v10;
    v10 = v27;
    if ( v15 >= v27 )
      v10 = v15;
    if ( v10 < 0x10 )
      v10 = 16LL;
    if ( Heap )
    {
      ProcessHeap = GetProcessHeap();
      RtlFreeHeap(ProcessHeap, 0, Heap);
    }
    v17 = GetProcessHeap();
    Heap = (char *)RtlAllocateHeap(v17, 0, v10);
    if ( !Heap )
      return 3221225626LL;
    v27 = v10;
    WnfStateData = wil_details_NtQueryWnfStateData((__int64)&v30, v18, v19, a1 + 8, (__int64)Heap, (__int64)&v27);
    v14 = WnfStateData;
    v9 = Heap;
LABEL_13:
    ;
  }
  while ( WnfStateData == -1073741789 );
  if ( v14 || !v9 )
  {
    if ( Heap )
    {
      v26 = GetProcessHeap();
      RtlFreeHeap(v26, 0, Heap);
    }
    return v14;
  }
  else
  {
    v20 = v27;
    if ( v27 > 4 )
      *(_BYTE *)(a1 + 12) = *v9;
    if ( (unsigned int)v20 >= 0x10
      && *(_BYTE *)(a1 + 12) == 2
      && *((_WORD *)v9 + 1) >= 0x10u
      && (v21 = *((unsigned __int16 *)v9 + 2),
          v22 = *((unsigned __int16 *)v9 + 1) + 16LL * *((unsigned __int16 *)v9 + 3) + 12 * v21,
          v20 >= v22) )
    {
      v28 = 0;
      v23 = 0;
      if ( (_WORD)v21 )
      {
        v31 = _WIL_WNF_WIL_MACHINE_FEATURE_STORE_MODIFIED;
        LODWORD(v29) = 0;
        wil_details_NtQueryWnfStateData((__int64)&v31, v22, v20, (__int64)&v28, 0LL, (__int64)&v29);
        LODWORD(v20) = v27;
        v23 = v28;
      }
      *(_QWORD *)(a1 + 24) = v9;
      *(_QWORD *)(a1 + 32) = v9 + 16;
      *(_QWORD *)(a1 + 40) = &v9[12 * *((unsigned __int16 *)v9 + 2) + 16];
      *(_DWORD *)(a1 + 48) = v23 != 0;
      if ( *v9 == 2 && (unsigned __int8)v9[1] < 2u )
      {
        LODWORD(v20) = *((unsigned __int16 *)v9 + 1)
                     + 16 * *((unsigned __int16 *)v9 + 3)
                     + 12 * *((unsigned __int16 *)v9 + 2);
        *(_DWORD *)(a1 + 16) = 1;
      }
    }
    else
    {
      v27 = 16;
      *(_OWORD *)v9 = 0LL;
      *(_DWORD *)v9 = 1049090;
      LODWORD(v20) = v27;
      *(_QWORD *)(a1 + 24) = v9;
      v25 = &v9[*((unsigned __int16 *)v9 + 1)];
      *(_QWORD *)(a1 + 32) = v25;
      *(_QWORD *)(a1 + 40) = &v25[12 * *((unsigned __int16 *)v9 + 2)];
    }
    *(_QWORD *)(a1 + 64) = (unsigned int)v20;
    if ( Heap )
      v7 = v10;
    *(_QWORD *)(a1 + 56) = v9;
    *(_QWORD *)(a1 + 72) = v7;
    LOBYTE(v6) = v9 == Heap;
    result = 0LL;
    *(_DWORD *)(a1 + 80) = v6;
  }
  return result;
}
