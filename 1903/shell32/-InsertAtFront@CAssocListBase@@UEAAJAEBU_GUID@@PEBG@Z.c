/*
 * XREFs of ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1801A3430
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800CA008 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$_InsertAt@AEBUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAJAEBUASSOC_ELEMENT@CAssocListBase@@_K@Z @ 0x1801A1C84 (--$_InsertAt@AEBUASSOC_ELEMENT@CAssocListBase@@@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1801A6284 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 */

__int64 __fastcall CAssocListBase::InsertAtFront(CAssocListBase *this, struct _GUID *a2, const unsigned __int16 *a3)
{
  int v6; // ebx
  int v8; // [rsp+20h] [rbp-38h] BYREF
  char v9; // [rsp+24h] [rbp-34h]
  void *v10; // [rsp+28h] [rbp-30h] BYREF

  v6 = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16));
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    v8 = -1;
    v9 = 1;
    v6 = AssocElemCreateForClass(a2, a3, &GUID_00000000_0000_0000_c000_000000000046, &v10);
    if ( v6 >= 0 )
      v6 = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_InsertAt<CAssocListBase::ASSOC_ELEMENT const &>(
             (_QWORD *)this + 2,
             (__int64)&v8);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
  }
  return (unsigned int)v6;
}
