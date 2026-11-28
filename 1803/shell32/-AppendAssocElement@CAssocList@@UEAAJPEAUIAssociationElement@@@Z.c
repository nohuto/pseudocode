/*
 * XREFs of ?AppendAssocElement@CAssocList@@UEAAJPEAUIAssociationElement@@@Z @ 0x1801BB190
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x18009B604 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocList::AppendAssocElement(
        CAssocList *this,
        __int64 (__fastcall ***a2)(struct IAssociationElement *, GUID *, __int64 *))
{
  __int64 (__fastcall **v2)(struct IAssociationElement *, GUID *, __int64 *); // rax
  int v4; // eax
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a2;
  v11 = 0LL;
  v4 = (*v2)((struct IAssociationElement *)a2, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 118LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assoclist.cpp",
      (const char *)v6);
    goto LABEL_12;
  }
  v8 = *((_QWORD *)this + 4);
  if ( v8 == *((_QWORD *)this + 6) )
  {
    v5 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
           (__int64)this + 24,
           v8 + 1);
    if ( v5 < 0 )
    {
      v6 = (unsigned int)v5;
      v7 = 119LL;
      goto LABEL_10;
    }
  }
  v9 = (_QWORD *)(*((_QWORD *)this + 3) + 8 * (*((_QWORD *)this + 4))++);
  if ( v9 )
  {
    *v9 = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  }
  v5 = 0;
LABEL_12:
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v11);
  return (unsigned int)v5;
}
