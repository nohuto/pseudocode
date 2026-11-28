/*
 * XREFs of ??1CCoArrayOfStrings@@QEAA@XZ @ 0x18022DD80
 * Callers:
 *     _CDefFolderMenu::CDefFolderMenu_::_1_::dtor$2 @ 0x18013A67D (_CDefFolderMenu--CDefFolderMenu_--_1_--dtor$2.c)
 *     _CDefFolderMenu::SetInvokeVerbs_::_1_::dtor$0 @ 0x18022FFA4 (_CDefFolderMenu--SetInvokeVerbs_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x180086888 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoArrayOfStrings::~CCoArrayOfStrings(CCoArrayOfStrings *this)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *((_QWORD *)this + 1); ++i )
  {
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)this + 8 * i));
    *(_QWORD *)(*(_QWORD *)this + 8 * i) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)this);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)this);
}
