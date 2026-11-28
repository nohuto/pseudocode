/*
 * XREFs of ?AppendAssocElement@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x1801A25F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A2048 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x1801A61AC (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1801A6284 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 */

__int64 __fastcall CAssocListBase::AppendAssocElement(
        CAssocListBase *this,
        __int64 (__fastcall ***a2)(struct IAssociationElement *, GUID *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall **v6)(struct IAssociationElement *, GUID *, __int64 *); // rax
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *a2;
    v13 = 0LL;
    v7 = (*v6)((struct IAssociationElement *)a2, &GUID_00000000_0000_0000_c000_000000000046, &v13);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v10 = *((_QWORD *)this + 3);
      if ( v10 != *((_QWORD *)this + 5)
        || (v5 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                   (char *)this + 16,
                   v10 + 1),
            (v5 & 0x80000000) == 0) )
      {
        ++*((_QWORD *)this + 3);
        v11 = *((_QWORD *)this + 2) - 16LL + 16LL * *((_QWORD *)this + 3);
        if ( v11 )
        {
          *(_DWORD *)v11 = -1;
          *(_BYTE *)(v11 + 4) = 1;
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)(v11 + 8), &v13);
        }
        v5 = 0;
        goto LABEL_13;
      }
      v8 = v5;
      v9 = 77LL;
    }
    else
    {
      v8 = (unsigned int)v7;
      v9 = 76LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assoclistt.h",
      (const char *)v8);
LABEL_13:
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x48,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assoclistt.h",
    (const char *)(unsigned int)v4);
  return v5;
}
