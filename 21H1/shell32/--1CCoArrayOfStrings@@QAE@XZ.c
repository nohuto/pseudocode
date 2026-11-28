/*
 * XREFs of ??1CCoArrayOfStrings@@QAE@XZ @ 0x6996FE33
 * Callers:
 *     ??0CDefFolderMenu@@QAE@XZ @ 0x698FF57C (--0CDefFolderMenu@@QAE@XZ.c)
 *     ?SetInvokeVerbs@CDefFolderMenu@@UAGJQBQBGI@Z @ 0x69A77210 (-SetInvokeVerbs@CDefFolderMenu@@UAGJQBQBGI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCoArrayOfStrings::~CCoArrayOfStrings(CCoArrayOfStrings *this)
{
  unsigned int i; // edi

  for ( i = 0; i < *((_DWORD *)this + 1); ++i )
  {
    CoTaskMemFree(*(LPVOID *)(*(_DWORD *)this + 4 * i));
    *(_DWORD *)(*(_DWORD *)this + 4 * i) = 0;
  }
  CoTaskMemFree(*(LPVOID *)this);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 3) = 0;
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this);
}
