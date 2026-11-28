/*
 * XREFs of ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x18016CE58
 * Callers:
 *     ?wil_StagingConfig_QueryFeatureState@@YAHW4wil_FeatureStore@@PEAUwil_FeatureState@@IHPEAH@Z @ 0x18016C7FC (-wil_StagingConfig_QueryFeatureState@@YAHW4wil_FeatureStore@@PEAUwil_FeatureState@@IHPEAH@Z.c)
 *     ?wil_StagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x18016C8D0 (-wil_StagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 * Callees:
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x1801470E8 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 */

__int64 __fastcall wil_details_StagingConfig_Load(__int64 a1, int a2, __int64 a3, void *a4)
{
  const struct __WIL__WNF_TYPE_ID *v7; // rdx
  const void *v8; // r8
  int v9; // edi
  __int64 v10; // r13
  char *v11; // r15
  __int64 v12; // rax
  char *v13; // rbx
  SIZE_T v14; // r14
  unsigned int v15; // r12d
  unsigned __int64 v16; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v18; // rax
  const struct __WIL__WNF_TYPE_ID *v19; // rdx
  const void *v20; // r8
  __int64 result; // rax
  const struct __WIL__WNF_TYPE_ID *v22; // r8
  __int64 v23; // r10
  const struct __WIL__WNF_TYPE_ID *v24; // rdx
  unsigned int v25; // r9d
  __int64 v26; // rax
  int v27; // edx
  int v28; // ecx
  int v29; // eax
  char *v30; // rdx
  HANDLE v31; // rax
  unsigned int v32; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v33; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v34[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v35; // [rsp+40h] [rbp-20h] BYREF
  __int64 v36; // [rsp+48h] [rbp-18h] BYREF

  LODWORD(v35) = a2;
  *(_QWORD *)v34 = a4;
  memset_0((void *)(a1 + 8), 0, 0x50uLL);
  v9 = 0;
  *(_DWORD *)a1 = a2;
  *(_DWORD *)(a1 + 4) = 0;
  v10 = 200LL;
  v11 = 0LL;
  v12 = 0x418A073AA3BC88F5LL;
  v13 = 0LL;
  v14 = -(__int64)(a4 != 0LL) & 0xC8;
  if ( !(_DWORD)v35 )
    v12 = 0x418A073AA3BC7C75LL;
  v36 = v12;
  v32 = a4 != 0LL ? 0xC8 : 0;
  v15 = wil_details_NtQueryWnfStateData(
          (const struct __WIL__WNF_STATE_NAME *)&v36,
          v7,
          v8,
          (unsigned int *)(a1 + 8),
          a4,
          &v32);
  if ( !v15 )
  {
    if ( *(_QWORD *)v34 )
      v13 = *(char **)v34;
    else
      v15 = -1073741789;
  }
  while ( v15 == -1073741789 )
  {
    if ( v14 < 0xC8 )
      v14 = 200LL;
    v16 = v14;
    v14 = v32;
    if ( v16 >= v32 )
      v14 = v16;
    if ( v14 < 0x10 )
      v14 = 16LL;
    if ( v11 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v11);
    }
    v18 = GetProcessHeap();
    v11 = (char *)HeapAlloc(v18, 0, v14);
    if ( !v11 )
      return 3221225626LL;
    v32 = v14;
    v15 = wil_details_NtQueryWnfStateData(
            (const struct __WIL__WNF_STATE_NAME *)&v36,
            v19,
            v20,
            (unsigned int *)(a1 + 8),
            v11,
            &v32);
    v13 = v11;
  }
  if ( v15 || !v13 )
  {
    if ( v11 )
    {
      v31 = GetProcessHeap();
      HeapFree(v31, 0, v11);
    }
    return v15;
  }
  else
  {
    v22 = (const struct __WIL__WNF_TYPE_ID *)v32;
    if ( v32 > 4 )
      *(_BYTE *)(a1 + 12) = *v13;
    if ( (unsigned int)v22 >= 0x10
      && *(_BYTE *)(a1 + 12) == 2
      && *((_WORD *)v13 + 1) >= 0x10u
      && (v23 = *((unsigned __int16 *)v13 + 2),
          v24 = (const struct __WIL__WNF_TYPE_ID *)(*((unsigned __int16 *)v13 + 1)
                                                  + 16LL * *((unsigned __int16 *)v13 + 3)
                                                  + 12 * v23),
          v22 >= v24) )
    {
      v33 = 0;
      v25 = 0;
      if ( (_WORD)v23 )
      {
        v26 = 0x418A073AA3BC90F5LL;
        if ( !(_DWORD)v35 )
          v26 = 0x418A073AA3BC8075LL;
        v35 = v26;
        v34[0] = 0;
        wil_details_NtQueryWnfStateData((const struct __WIL__WNF_STATE_NAME *)&v35, v24, v22, &v33, 0LL, v34);
        LODWORD(v22) = v32;
        v25 = v33;
      }
      *(_QWORD *)(a1 + 24) = v13;
      *(_QWORD *)(a1 + 32) = v13 + 16;
      *(_QWORD *)(a1 + 40) = &v13[12 * *((unsigned __int16 *)v13 + 2) + 16];
      *(_DWORD *)(a1 + 48) = v25 != 0;
      if ( *v13 == 2 && (unsigned __int8)v13[1] < 2u )
      {
        v27 = 16 * *((unsigned __int16 *)v13 + 3);
        v28 = 3 * *((unsigned __int16 *)v13 + 2);
        v29 = *((unsigned __int16 *)v13 + 1);
        *(_DWORD *)(a1 + 16) = 1;
        LODWORD(v22) = v29 + v27 + 4 * v28;
      }
    }
    else
    {
      v32 = 16;
      *(_OWORD *)v13 = 0LL;
      *(_DWORD *)v13 = 1049090;
      LODWORD(v22) = v32;
      *(_QWORD *)(a1 + 24) = v13;
      v30 = &v13[*((unsigned __int16 *)v13 + 1)];
      *(_QWORD *)(a1 + 32) = v30;
      *(_QWORD *)(a1 + 40) = &v30[12 * *((unsigned __int16 *)v13 + 2)];
    }
    *(_QWORD *)(a1 + 64) = (unsigned int)v22;
    if ( v11 )
      v10 = v14;
    *(_QWORD *)(a1 + 56) = v13;
    *(_QWORD *)(a1 + 72) = v10;
    LOBYTE(v9) = v13 == v11;
    result = 0LL;
    *(_DWORD *)(a1 + 80) = v9;
  }
  return result;
}
