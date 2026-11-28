/*
 * XREFs of ?InsertAssocElementAtFront@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x18028E290
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@AEBUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAJAEBUASSOC_ELEMENT@CAssocListBase@@_K@Z @ 0x18028C830 (--$_InsertAt@AEBUASSOC_ELEMENT@CAssocListBase@@@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x180290350 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocListBase::InsertAssocElementAtFront(CAssocListBase *this, struct IAssociationElement *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  int v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v9[1] = 1;
    v10 = 0LL;
    v9[0] = -1;
    v6 = (**(__int64 (__fastcall ***)(struct IAssociationElement *, GUID *, __int64 *))a2)(
           a2,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v10);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v6 = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_InsertAt<CAssocListBase::ASSOC_ELEMENT const &>(
             (_QWORD *)this + 2,
             (__int64)v9);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 60LL;
    }
    else
    {
      v7 = 59LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
      (const char *)(unsigned int)v6);
LABEL_9:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x37,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
    (const char *)(unsigned int)v4);
  return v5;
}
