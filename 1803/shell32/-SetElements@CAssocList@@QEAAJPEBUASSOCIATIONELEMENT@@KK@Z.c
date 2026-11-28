/*
 * XREFs of ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z @ 0x1800863C0
 * Callers:
 *     AssocCreateForClasses @ 0x180086090 (AssocCreateForClasses.c)
 *     CreateAndInitAssocList @ 0x1801BB3CC (CreateAndInitAssocList.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z @ 0x1800861F8 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x18009B604 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocList::SetElements(
        CAssocList *this,
        const struct ASSOCIATIONELEMENT *a2,
        unsigned int a3,
        unsigned int a4)
{
  _QWORD *v4; // rbx
  __int64 v8; // rsi
  CAssocList *v9; // rcx
  int i; // edi
  __int64 v11; // rdx
  struct IAssociationElement **v12; // rdx
  struct IAssociationElement *v14; // [rsp+20h] [rbp-48h] BYREF

  v4 = (_QWORD *)((char *)this + 24);
  v8 = 0LL;
  for ( i = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
              (char *)this + 24,
              a3); i >= 0; v8 = (unsigned int)(v8 + 1) )
  {
    if ( (unsigned int)v8 >= a3 )
      break;
    v14 = 0LL;
    if ( (int)CAssocList::_CreateElement(v9, &a2[v8], a4, &v14) >= 0 )
    {
      v11 = v4[1];
      i = 0;
      if ( v11 != v4[3]
        || (i = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
                  v4,
                  v11 + 1),
            i >= 0) )
      {
        v12 = (struct IAssociationElement **)(*v4 + 8 * v4[1]++);
        if ( v12 )
        {
          *v12 = v14;
          if ( v14 )
            (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v14 + 8LL))(v14);
        }
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v14);
  }
  return (unsigned int)i;
}
