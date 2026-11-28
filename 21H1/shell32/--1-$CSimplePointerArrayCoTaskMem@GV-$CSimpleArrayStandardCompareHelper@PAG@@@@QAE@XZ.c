/*
 * XREFs of ??1?$CSimplePointerArrayCoTaskMem@GV?$CSimpleArrayStandardCompareHelper@PAG@@@@QAE@XZ @ 0x69C1F794
 * Callers:
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YGJPAUtagPROPVARIANT@@@Z @ 0x69C1FD76 (-GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YGJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSimplePointerArrayCoTaskMem<unsigned short,CSimpleArrayStandardCompareHelper<unsigned short *>>::~CSimplePointerArrayCoTaskMem<unsigned short,CSimpleArrayStandardCompareHelper<unsigned short *>>(
        _DWORD *this)
{
  unsigned int i; // esi

  for ( i = 0; i < this[1]; ++i )
    CoTaskMemFree(*(LPVOID *)(*this + 4 * i));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this);
}
