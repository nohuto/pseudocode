/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x14005C548
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x14005B388 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140004070 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x140007390 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x14000F238 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x14005C8D8 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005D6E4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x14005DF94 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        char *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // r8
  _WORD *v9; // rbx
  unsigned int v10; // edi
  int v11; // eax
  void *v12; // rdx
  wil::details *v13; // rbp
  wil::details *v14; // rsi
  _WORD *v15; // rax
  wil::details *v17[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v6 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x78uLL, (unsigned __int64)a3);
  v9 = (_WORD *)v6;
  if ( v6 )
  {
    *(_OWORD *)v17 = 0LL;
    if ( (v6 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(v17, a1, v8, v6 >> 2);
    v10 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)v9 = 1;
      v13 = 0LL;
      *((_QWORD *)v9 + 1) = *a2;
      *a2 = 0LL;
      v14 = 0LL;
      *((wil::details **)v9 + 2) = v17[0];
      v17[0] = 0LL;
      *((wil::details **)v9 + 3) = v17[1];
      v17[1] = 0LL;
      memset_0(v9 + 16, 0, 0x58uLL);
      v9[16] = 88;
      *((_DWORD *)v9 + 9) = 1;
      memset_0(v9 + 20, 0, 0x50uLL);
      v15 = v9;
      v9 = 0LL;
      v10 = 0;
      *a3 = v15;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x145,
        (unsigned int)"wil",
        (const char *)(unsigned int)v11,
        (int)v17[0]);
      v13 = v17[1];
      v14 = v17[0];
    }
    if ( v13 )
      wil::details::CloseHandle(v13, v12);
    if ( v14 )
      wil::details::CloseHandle(v14, v12);
    if ( v9 )
      MemoryFree(v9);
  }
  else
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x142,
      (unsigned int)"wil",
      (const char *)0x8007000ELL,
      (int)v17[0]);
  }
  return v10;
}
