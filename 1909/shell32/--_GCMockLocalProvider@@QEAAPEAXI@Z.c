/*
 * XREFs of ??_GCMockLocalProvider@@QEAAPEAXI@Z @ 0x1804E0944
 * Callers:
 *     ?Release@CMockLocalProvider@@UEAAKXZ @ 0x1804E0F10 (-Release@CMockLocalProvider@@UEAAKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180041C94 (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x1804E10CC (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 */

CMockLocalProvider *__fastcall CMockLocalProvider::`scalar deleting destructor'(CMockLocalProvider *this)
{
  *(_QWORD *)this = &CMockLocalProvider::`vftable'{for `ILocalProvider'};
  *((_QWORD *)this + 1) = &CMockLocalProvider::`vftable'{for `ITypeAheadMockProvider'};
  CMockLocalProvider::_ResetResultArray(this);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 7));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)this + 24);
  operator delete(this);
  return this;
}
