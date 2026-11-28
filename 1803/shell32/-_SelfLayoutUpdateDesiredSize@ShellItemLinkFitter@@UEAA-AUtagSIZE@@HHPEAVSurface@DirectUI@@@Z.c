/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1803D3C30
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18005644C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18009FCF8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18027C590 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA?AUtagSIZE@@QEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@JPEAVSurface@DirectUI@@@Z @ 0x1803D4160 (-_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA-AUtagSIZE@@QEAV-$CCoSimpleArray@PEAVElem.c)
 */

struct tagSIZE __fastcall ShellItemLinkFitter::_SelfLayoutUpdateDesiredSize(
        ShellItemLinkFitter *this,
        int *a2,
        int a3,
        struct DirectUI::Surface *a4,
        __int64 a5)
{
  int v5; // r13d
  int *v7; // r14
  _DWORD *Children; // rax
  _DWORD *v9; // r15
  unsigned int v10; // ebx
  int v11; // esi
  int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // r14
  _DWORD *v15; // rax
  DirectUI::Element *v16; // r13
  struct DirectUI::IClassInfo *v17; // rbx
  __int64 v18; // rcx
  DirectUI::Element **v19; // rdx
  __int64 v21; // [rsp+30h] [rbp-41h] BYREF
  int v22; // [rsp+3Ch] [rbp-35h]
  __int64 v23; // [rsp+40h] [rbp-31h]
  int *v24; // [rsp+48h] [rbp-29h]
  __int64 v25; // [rsp+50h] [rbp-21h] BYREF
  __int64 v26; // [rsp+58h] [rbp-19h]
  __int64 v27; // [rsp+60h] [rbp-11h]
  __int64 v28; // [rsp+68h] [rbp-9h]
  int v29; // [rsp+70h] [rbp-1h] BYREF
  int v30; // [rsp+74h] [rbp+3h]
  DirectUI::Value *v31; // [rsp+78h] [rbp+7h] BYREF

  v5 = (int)a4;
  v21 = a5;
  v22 = (int)a4;
  v7 = a2;
  v24 = a2;
  *a2 = a3;
  a2[1] = (int)a4;
  if ( a3 <= 0 || (int)a4 <= 0 )
    return (struct tagSIZE)v7;
  v31 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v31);
  v9 = Children;
  if ( !Children )
    goto LABEL_33;
  v10 = *Children & 0xFFFFFFF;
  v25 = 0LL;
  v11 = 0;
  v26 = 0LL;
  v12 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v23 = v10;
  if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)&v25,
              v10) < 0 )
    goto LABEL_32;
  if ( !v10 )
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
      DirectUI::Element::_UpdateDesiredSize(v16, (unsigned int)&v29, 0x7FFFFFFF, (struct DirectUI::Surface *)0x7FFFFFFF);
      v17 = ShellItemLink::s_pClassInfo;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v16 + 280LL))(v16) == v17 )
      {
        v18 = v26;
        if ( v26 == v28 )
        {
          if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      (__int64)&v25,
                      v26 + 1) < 0 )
            goto LABEL_21;
          v18 = v26;
        }
        v13 = v18 + 1;
        v26 = v13;
        v19 = (DirectUI::Element **)(v25 - 8 + 8 * v13);
        if ( v19 )
          *v19 = v16;
      }
      else if ( v29 >= 0 )
      {
        v11 += v29;
        if ( v30 >= 0 && v30 > v12 )
          v12 = v30;
      }
    }
LABEL_21:
    v14 += 2LL;
    --v23;
  }
  while ( v23 );
  v7 = v24;
  v5 = v22;
LABEL_23:
  ShellItemLinkFitter::_UpdateShellLinksDesiredSize(v13, (unsigned int)&v21, (unsigned int)&v25, a3 - v11, v21);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v25);
  if ( (int)v21 >= 0 )
    v11 += v21;
  if ( v21 >= 0 && SHIDWORD(v21) > v12 )
    v12 = HIDWORD(v21);
  if ( v11 < a3 )
    *v7 = v11;
  if ( v12 < v5 )
    v7[1] = v12;
LABEL_32:
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v25);
LABEL_33:
  CValuePtr::Release(&v31);
  return (struct tagSIZE)v7;
}
