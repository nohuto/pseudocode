/*
 * XREFs of ?InsertAssocElementAtFront@CAssocList@@UEAAJPEAUIAssociationElement@@@Z @ 0x1802288B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@AEBV?$CComPtr@UIAssociationElement@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJAEBV?$CComPtr@UIAssociationElement@@@ATL@@_K@Z @ 0x180228620 (--$_InsertAt@AEBV-$CComPtr@UIAssociationElement@@@ATL@@@-$CTSimpleArray@V-$CComPtr@UIAssociation.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocList::InsertAssocElementAtFront(CAssocList *this, struct IAssociationElement *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0LL;
  v3 = (**(__int64 (__fastcall ***)(struct IAssociationElement *, GUID *, __int64 *))a2)(
         a2,
         &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_InsertAt<ATL::CComPtr<IAssociationElement> const &>(
           (_QWORD *)this + 3,
           &v7);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 108LL;
  }
  else
  {
    v5 = 107LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclist.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v7);
  return v4;
}
