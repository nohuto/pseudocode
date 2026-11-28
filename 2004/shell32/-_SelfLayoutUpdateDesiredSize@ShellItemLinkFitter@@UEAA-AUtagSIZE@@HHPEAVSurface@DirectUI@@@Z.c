/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x180465610
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18007C4AC (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BB1C0 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801BFE24 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA?AUtagSIZE@@QEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@JPEAVSurface@DirectUI@@@Z @ 0x180465C30 (-_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA-AUtagSIZE@@QEAV-$CCoSimpleArray@PEAVElem.c)
 */

// Hidden C++ exception states: #wind=4
struct tagSIZE __fastcall ShellItemLinkFitter::_SelfLayoutUpdateDesiredSize(
        ShellItemLinkFitter *this,
        int *a2,
        int a3,
        struct DirectUI::Surface *a4,
        __int64 a5)
{
  int v5; // r13d
  int v6; // r12d
  int *v7; // r14
  _DWORD *Children; // rax
  _DWORD *v9; // r15
  int v10; // esi
  int v11; // edi
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r14
  _DWORD *v15; // rax
  DirectUI::Element *v16; // r13
  struct DirectUI::IClassInfo *v17; // rbx
  __int64 v18; // rcx
  DirectUI::Element **v19; // rdx
  __int64 v21; // [rsp+30h] [rbp-41h] BYREF
  int v22; // [rsp+38h] [rbp-39h]
  int v23; // [rsp+3Ch] [rbp-35h]
  __int64 v24; // [rsp+40h] [rbp-31h]
  int *v25; // [rsp+48h] [rbp-29h]
  __int64 v26; // [rsp+50h] [rbp-21h] BYREF
  __int64 v27; // [rsp+58h] [rbp-19h]
  __int64 v28; // [rsp+60h] [rbp-11h]
  __int64 v29; // [rsp+68h] [rbp-9h]
  int v30; // [rsp+70h] [rbp-1h] BYREF
  int v31; // [rsp+74h] [rbp+3h]
  DirectUI::Value *v32; // [rsp+78h] [rbp+7h] BYREF

  v5 = (int)a4;
  v23 = (int)a4;
  v6 = a3;
  v22 = a3;
  v7 = a2;
  v25 = a2;
  v21 = a5;
  *a2 = a3;
  a2[1] = (int)a4;
  if ( a3 <= 0 || (int)a4 <= 0 )
    return (struct tagSIZE)v7;
  v32 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v32);
  v9 = Children;
  if ( !Children )
    goto LABEL_33;
  v10 = 0;
  v11 = 0;
  v12 = *Children & 0xFFFFFFF;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v24 = v12;
  if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)&v26,
              v12) < 0 )
    goto LABEL_32;
  if ( !v12 )
    goto LABEL_23;
  v14 = 0LL;
  do
  {
    if ( (*v9 & 0x10000000) != 0 )
      v15 = (_DWORD *)*((_QWORD *)v9 + 1);
    else
      v15 = v9 + 2;
    v16 = *(DirectUI::Element **)&v15[v14];
    if ( DirectUI::Element::GetLayoutPos(v16) != -3 )
    {
      DirectUI::Element::_UpdateDesiredSize(v16, (unsigned int)&v30, 0x7FFFFFFF, (struct DirectUI::Surface *)0x7FFFFFFF);
      v17 = ShellItemLink::s_pClassInfo;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v16 + 280LL))(v16) == v17 )
      {
        v18 = v27;
        if ( v27 == v29 )
        {
          if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      (__int64)&v26,
                      v27 + 1) < 0 )
            goto LABEL_21;
          v18 = v27;
        }
        v13 = v18 + 1;
        v27 = v13;
        v19 = (DirectUI::Element **)(v26 - 8 + 8 * v13);
        if ( v19 )
          *v19 = v16;
      }
      else if ( v30 >= 0 )
      {
        v10 += v30;
        if ( v31 >= 0 && v31 > v11 )
          v11 = v31;
      }
    }
LABEL_21:
    v14 += 2LL;
    --v24;
  }
  while ( v24 );
  v7 = v25;
  v6 = v22;
  v5 = v23;
LABEL_23:
  ShellItemLinkFitter::_UpdateShellLinksDesiredSize(v13, (unsigned int)&v21, (unsigned int)&v26, v6 - v10, v21);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v26);
  if ( (int)v21 >= 0 )
    v10 += v21;
  if ( v21 >= 0 && SHIDWORD(v21) > v11 )
    v11 = HIDWORD(v21);
  if ( v10 < v6 )
    *v7 = v10;
  if ( v11 < v5 )
    v7[1] = v11;
LABEL_32:
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v26);
LABEL_33:
  CValuePtr::Release(&v32);
  return (struct tagSIZE)v7;
}
