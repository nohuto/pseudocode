/*
 * XREFs of ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x180331E34
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_195bdc8aea0e6360304a9d540db502c1___::Invoke @ 0x180032B40 (CAsyncCallbackWithLambda__lambda_195bdc8aea0e6360304a9d540db502c1___--Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x180331C2C (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180332E94 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180333004 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall BackStack::AddTargetEntry(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  _DWORD *v6; // rax
  int v7; // edi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+28h] [rbp-18h]
  int v13; // [rsp+2Ch] [rbp-14h]
  __int64 v14[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v1 = a1[1];
  if ( !v1 )
    return 0LL;
  v11 = 0LL;
  v4 = 0LL;
  v12 = 0;
  v5 = 0LL;
  v13 = 0;
  v14[0] = 0LL;
  v6 = (_DWORD *)(*a1 + 8LL);
  while ( *v6 )
  {
    ++v5;
    v6 += 6;
    if ( v5 >= v1 )
    {
      v7 = -2147319765;
      goto LABEL_7;
    }
  }
  v4 = v5;
  v7 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( v7 < 0 )
    goto LABEL_12;
  v8 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
         a1,
         v4);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( !a1[1] )
      return 0LL;
LABEL_12:
    v11 = 0LL;
    v12 = 0;
    v13 = 0;
    v14[0] = 0LL;
    v10 = a1[1];
    if ( v10 == a1[3]
      && (v9 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 a1,
                 v10 + 1),
          (v9 & 0x80000000) != 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        342LL,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)v9);
    }
    else
    {
      ++a1[1];
      if ( *a1 + 24LL * a1[1] != 24 )
        StackEntry::StackEntry((StackEntry *)(*a1 + 24LL * a1[1] - 24), (const struct StackEntry *)&v11);
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    336LL,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
