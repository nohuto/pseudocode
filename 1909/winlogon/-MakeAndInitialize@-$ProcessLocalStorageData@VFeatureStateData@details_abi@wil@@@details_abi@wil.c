/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x1400168B0
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x140029BE8 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002FC0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x14001B814 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x140029EF0 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x14004CD1C (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400607EC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x140060EB8 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  wil::details *v3; // rsi
  HANDLE ProcessHeap; // rax
  unsigned __int64 v8; // rax
  wil::details::in1diag3 *v9; // rcx
  bool v10; // r8
  _QWORD *v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  wil::details *v14; // rax
  __int16 v15; // dx
  void *v16; // rdx
  _QWORD *v17; // rax
  wil::details *v19[2]; // [rsp+20h] [rbp-68h] BYREF
  __int16 v20; // [rsp+30h] [rbp-58h] BYREF
  char v21; // [rsp+32h] [rbp-56h]
  int v22; // [rsp+34h] [rbp-54h]
  __int16 v23; // [rsp+38h] [rbp-50h]
  __int128 v24; // [rsp+40h] [rbp-48h]
  __int16 v25; // [rsp+50h] [rbp-38h] BYREF
  char v26; // [rsp+52h] [rbp-36h]
  int v27; // [rsp+54h] [rbp-34h]
  __int16 v28; // [rsp+58h] [rbp-30h]
  __int128 v29; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v3 = 0LL;
  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = (unsigned __int64)HeapAlloc(ProcessHeap, 8u, 0x130uLL);
  v11 = (_QWORD *)v8;
  if ( v8 )
  {
    *(_OWORD *)v19 = 0LL;
    if ( (v8 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v9);
    v12 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)v19,
            a1,
            v10,
            v8 >> 2);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x138,
        (unsigned int)"wil",
        (const char *)(unsigned int)v12,
        (int)v19[0]);
      if ( v19[1] )
        wil::details::CloseHandle(v19[1], v16);
      v3 = v19[0];
    }
    else
    {
      *(_DWORD *)v11 = 1;
      v11[1] = *a2;
      v14 = v19[0];
      *a2 = 0LL;
      v11[2] = v14;
      v11[3] = v19[1];
      memset_0(v11 + 4, 0, 0x110uLL);
      v22 = 0;
      v11[4] = 0LL;
      *((_DWORD *)v11 + 10) = 0x40000;
      *((_BYTE *)v11 + 44) = 1;
      *((_WORD *)v11 + 23) = 4;
      *((_BYTE *)v11 + 48) = 0;
      v20 = 4;
      v21 = 0;
      v23 = 0;
      v24 = 0LL;
      v11[7] = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v20);
      v11[8] = 0LL;
      v11[9] = 0LL;
      v11[10] = 0LL;
      v11[11] = 0LL;
      *((_WORD *)v11 + 48) = 0;
      *((_BYTE *)v11 + 98) = 0;
      *((_DWORD *)v11 + 26) = 0x40000;
      *((_BYTE *)v11 + 108) = 1;
      *((_WORD *)v11 + 55) = v15;
      *((_BYTE *)v11 + 112) = 2;
      v25 = v15;
      v26 = 2;
      v27 = 0;
      v28 = 0;
      v29 = 0LL;
      v11[15] = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v25);
      v11[16] = 0LL;
      v11[17] = 0LL;
      v11[18] = 0LL;
      v11[19] = 0LL;
      *((_WORD *)v11 + 80) = 0;
      *((_BYTE *)v11 + 162) = 0;
      *((_DWORD *)v11 + 42) = 0x40000;
      *((_BYTE *)v11 + 172) = 1;
      *((_WORD *)v11 + 87) = 0;
      *((_BYTE *)v11 + 176) = 1;
      v11[23] = 0LL;
      v11[24] = 0LL;
      v11[25] = 0LL;
      v11[26] = 0LL;
      v11[27] = 0LL;
      *((_WORD *)v11 + 112) = 0;
      *((_BYTE *)v11 + 226) = 0;
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v11 + 29), 0, 0);
      v17 = v11;
      v11[34] = 0LL;
      v11[35] = 0LL;
      v13 = 0;
      v11[36] = 0LL;
      v11[37] = 0LL;
      v11 = 0LL;
      *a3 = v17;
    }
    if ( v3 )
      wil::details::CloseHandle(v3, v16);
    if ( v11 )
      MemoryFree(v11);
  }
  else
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x135,
      (unsigned int)"wil",
      (const char *)0x8007000ELL,
      (int)v19[0]);
  }
  return v13;
}
