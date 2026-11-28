/*
 * XREFs of ??1CMockLocalProvider@@QAE@XZ @ 0x69CAE149
 * Callers:
 *     ?Release@CMockLocalProvider@@UAGKXZ @ 0x69CAE6E0 (-Release@CMockLocalProvider@@UAGKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AAEXXZ @ 0x69CAE865 (-_ResetResultArray@CMockLocalProvider@@AAEXXZ.c)
 */

void __thiscall CMockLocalProvider::~CMockLocalProvider(CMockLocalProvider *this)
{
  *(_DWORD *)this = &CMockLocalProvider::`vftable'{for `ILocalProvider'};
  *((_DWORD *)this + 1) = &CMockLocalProvider::`vftable'{for `ITypeAheadMockProvider'};
  CMockLocalProvider::_ResetResultArray(this);
  CoTaskMemFree(*((LPVOID *)this + 9));
  CoTaskMemFree(*((LPVOID *)this + 8));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 16);
}
