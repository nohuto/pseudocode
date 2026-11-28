/*
 * XREFs of ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x1400124E8
 * Callers:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x1400127D0 (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x140017E80 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x1400297EC (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14004E9A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_StagingConfig_Load(__int64 a1, unsigned int a2, __int64 a3, char *a4)
{
  int v7; // edi
  char *v8; // r12
  char *v9; // rbx
  __int64 v10; // rax
  SIZE_T v11; // r14
  int (*ProcAddress)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *); // rax
  HMODULE ModuleHandleW; // rax
  unsigned int v14; // r15d
  __int64 v15; // r13
  const struct __WIL__WNF_TYPE_ID *v16; // r8
  char *v17; // rdx
  __int64 result; // rax
  unsigned __int64 v19; // rax
  HANDLE v20; // rax
  HANDLE v21; // rax
  const struct __WIL__WNF_TYPE_ID *v22; // rdx
  const void *v23; // r8
  __int64 v24; // r10
  const struct __WIL__WNF_TYPE_ID *v25; // rdx
  unsigned int v26; // r9d
  __int64 v27; // rax
  HANDLE ProcessHeap; // rax
  unsigned int v29; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v30; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v31; // [rsp+48h] [rbp-28h] BYREF
  __int64 v32; // [rsp+50h] [rbp-20h] BYREF
  __int64 v33; // [rsp+58h] [rbp-18h] BYREF

  LODWORD(v32) = a2;
  memset_0((void *)(a1 + 8), 0, 0x50uLL);
  v7 = 0;
  *(_QWORD *)a1 = a2;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0x418A073AA3BC88F5LL;
  v11 = -(__int64)(a4 != 0LL) & 0xC8;
  if ( !a2 )
    v10 = 0x418A073AA3BC7C75LL;
  v33 = v10;
  ProcAddress = g_wil_details_pfnNtQueryWnfStateData;
  v29 = a4 != 0LL ? 0xC8 : 0;
  if ( g_wil_details_pfnNtQueryWnfStateData )
    goto LABEL_7;
  ModuleHandleW = g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))GetProcAddress(ModuleHandleW, "NtQueryWnfStateData");
  g_wil_details_pfnNtQueryWnfStateData = ProcAddress;
  if ( ProcAddress )
LABEL_7:
    v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, __int64, char *, unsigned int *))ProcAddress)(
            &v33,
            0LL,
            0LL,
            a1 + 8,
            a4,
            &v29);
  else
    v14 = -1073741511;
  if ( !v14 )
  {
    if ( !a4 )
      goto LABEL_23;
    v9 = a4;
  }
  if ( v14 != -1073741789 )
  {
    v15 = 200LL;
LABEL_13:
    if ( v14 || !v9 )
    {
      if ( v8 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
      }
      return v14;
    }
    else
    {
      v16 = (const struct __WIL__WNF_TYPE_ID *)v29;
      if ( v29 > 4 )
        *(_BYTE *)(a1 + 12) = *v9;
      if ( (unsigned int)v16 >= 0x10
        && *(_BYTE *)(a1 + 12) == 2
        && *((_WORD *)v9 + 1) >= 0x10u
        && (v24 = *((unsigned __int16 *)v9 + 2),
            v25 = (const struct __WIL__WNF_TYPE_ID *)(*((unsigned __int16 *)v9 + 1)
                                                    + 16LL * *((unsigned __int16 *)v9 + 3)
                                                    + 12 * v24),
            v16 >= v25) )
      {
        v30 = 0;
        v26 = 0;
        if ( (_WORD)v24 )
        {
          v27 = 0x418A073AA3BC90F5LL;
          if ( !(_DWORD)v32 )
            v27 = 0x418A073AA3BC8075LL;
          v32 = v27;
          v31 = 0;
          wil_details_NtQueryWnfStateData((const struct __WIL__WNF_STATE_NAME *)&v32, v25, v16, &v30, 0LL, &v31);
          LODWORD(v16) = v29;
          v26 = v30;
        }
        *(_QWORD *)(a1 + 24) = v9;
        *(_QWORD *)(a1 + 32) = v9 + 16;
        *(_QWORD *)(a1 + 40) = &v9[12 * *((unsigned __int16 *)v9 + 2) + 16];
        *(_DWORD *)(a1 + 48) = v26 != 0;
        if ( *v9 == 2 && (unsigned __int8)v9[1] < 2u )
        {
          LODWORD(v16) = *((unsigned __int16 *)v9 + 1)
                       + 16 * *((unsigned __int16 *)v9 + 3)
                       + 12 * *((unsigned __int16 *)v9 + 2);
          *(_DWORD *)(a1 + 16) = 1;
        }
      }
      else
      {
        v29 = 16;
        *(_QWORD *)v9 = 0LL;
        *((_QWORD *)v9 + 1) = 0LL;
        *((_WORD *)v9 + 1) = 16;
        *v9 = 2;
        v9[1] = 2;
        LODWORD(v16) = v29;
        *(_QWORD *)(a1 + 24) = v9;
        v17 = &v9[*((unsigned __int16 *)v9 + 1)];
        *(_QWORD *)(a1 + 32) = v17;
        *(_QWORD *)(a1 + 40) = &v17[12 * *((unsigned __int16 *)v9 + 2)];
      }
      *(_QWORD *)(a1 + 64) = (unsigned int)v16;
      if ( v8 )
        v15 = v11;
      *(_QWORD *)(a1 + 56) = v9;
      *(_QWORD *)(a1 + 72) = v15;
      LOBYTE(v7) = v9 == v8;
      result = 0LL;
      *(_DWORD *)(a1 + 80) = v7;
    }
    return result;
  }
LABEL_23:
  v15 = 200LL;
  while ( 1 )
  {
    if ( v11 < 0xC8 )
      v11 = 200LL;
    v19 = v11;
    v11 = v29;
    if ( v19 >= v29 )
      v11 = v19;
    if ( v11 < 0x10 )
      v11 = 16LL;
    if ( v8 )
    {
      v20 = GetProcessHeap();
      HeapFree(v20, 0, v8);
    }
    v21 = GetProcessHeap();
    v8 = (char *)HeapAlloc(v21, 0, v11);
    if ( !v8 )
      return 3221225626LL;
    v29 = v11;
    v14 = wil_details_NtQueryWnfStateData(
            (const struct __WIL__WNF_STATE_NAME *)&v33,
            v22,
            v23,
            (unsigned int *)(a1 + 8),
            v8,
            &v29);
    v9 = v8;
    if ( v14 != -1073741789 )
      goto LABEL_13;
  }
}
