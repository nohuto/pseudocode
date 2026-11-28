/*
 * XREFs of ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x1803B4AEC
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___::Invoke @ 0x18001EE70 (CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___--Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18029E7CC (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803B48DC (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1803B5C24 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackStack::AddTargetEntry(BackStack *this, StackEntryType type)
{
  unsigned __int64 celem; // rdx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  StackEntryType *p_type; // rax
  int v7; // edi
  StackEntry *v8; // r8
  HRESULT v9; // eax
  HRESULT v10; // edi
  unsigned __int64 v12; // rdx
  StackEntry entry; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]

  celem = this->m_stack._celem;
  if ( celem )
  {
    memset(&entry, 0, sizeof(entry));
    v4 = 0LL;
    v5 = 0LL;
    p_type = &this->m_stack._parray->type;
    while ( *p_type )
    {
      ++v5;
      p_type += 6;
      if ( v5 >= celem )
      {
        v7 = -2147319765;
        goto LABEL_6;
      }
    }
    v4 = v5;
    v7 = 0;
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&entry.viewTarget);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&entry);
    if ( v7 < 0 )
      goto LABEL_12;
    v9 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
           &this->m_stack,
           v4);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x150u, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v9);
      return (unsigned int)v10;
    }
    if ( this->m_stack._celem )
    {
LABEL_12:
      memset(&entry, 0, sizeof(entry));
      v12 = this->m_stack._celem;
      if ( v12 == this->m_stack._celemCapacity
        && (v10 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                    &this->m_stack,
                    v12 + 1,
                    v8),
            v10 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x156u,
          "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          v10);
      }
      else
      {
        if ( &this->m_stack._parray[++this->m_stack._celem] != (StackEntry *)24 )
          StackEntry::StackEntry(&this->m_stack._parray[this->m_stack._celem - 1], &entry);
        v10 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&entry.viewTarget);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&entry);
      return (unsigned int)v10;
    }
  }
  return 0LL;
}
