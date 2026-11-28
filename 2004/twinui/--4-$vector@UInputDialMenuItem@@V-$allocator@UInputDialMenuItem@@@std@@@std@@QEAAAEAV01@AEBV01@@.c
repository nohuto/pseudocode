/*
 * XREFs of ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180259C08
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18025C2B8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18025CB68 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18025E6DC (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180265C8C (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 * Callees:
 *     ??$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802569D4 (--$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAU.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x180259600 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x180259EC4 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_Buy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z @ 0x18025F580 (-_Buy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x18026281C (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<InputDialMenuItem>::operator=(__int64 a1, struct InputDialMenuItem **a2)
{
  struct InputDialMenuItem *v4; // rsi
  struct InputDialMenuItem *v5; // r12
  InputDialMenuItem *v7; // r8
  InputDialMenuItem *v8; // rbx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r10
  InputDialMenuItem *v11; // rsi
  InputDialMenuItem *v12; // rax
  struct InputDialMenuItem *v13; // r13
  InputDialMenuItem *v14; // rsi

  if ( (struct InputDialMenuItem **)a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<InputDialMenuItem>::clear();
      return a1;
    }
    v7 = *(InputDialMenuItem **)(a1 + 8);
    v8 = *(InputDialMenuItem **)a1;
    v9 = ((__int64)v7 - *(_QWORD *)a1) / 168;
    v10 = (v5 - v4) / 168;
    if ( v10 <= v9 )
    {
      do
      {
        InputDialMenuItem::operator=(v8, v4);
        v8 = (InputDialMenuItem *)((char *)v8 + 168);
        v4 = (struct InputDialMenuItem *)((char *)v4 + 168);
      }
      while ( v4 != v5 );
      v11 = *(InputDialMenuItem **)(a1 + 8);
      while ( v8 != v11 )
      {
        InputDialMenuItem::~InputDialMenuItem((void **)v8);
        v8 = (InputDialMenuItem *)((char *)v8 + 168);
      }
      v12 = (InputDialMenuItem *)(*(_QWORD *)a1 + 168 * ((a2[1] - *a2) / 168));
LABEL_16:
      *(_QWORD *)(a1 + 8) = v12;
      return a1;
    }
    if ( v10 <= (*(_QWORD *)(a1 + 16) - (_QWORD)v8) / 168LL )
    {
      v13 = (struct InputDialMenuItem *)((char *)v4 + 168 * v9);
      if ( v4 != v13 )
      {
        do
        {
          InputDialMenuItem::operator=(v8, v4);
          v8 = (InputDialMenuItem *)((char *)v8 + 168);
          v4 = (struct InputDialMenuItem *)((char *)v4 + 168);
        }
        while ( v4 != v13 );
        v7 = *(InputDialMenuItem **)(a1 + 8);
        v5 = a2[1];
      }
      v12 = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(v13, v5, v7);
      goto LABEL_16;
    }
    if ( v8 )
    {
      if ( v8 != v7 )
      {
        v14 = *(InputDialMenuItem **)(a1 + 8);
        do
        {
          InputDialMenuItem::~InputDialMenuItem((void **)v8);
          v8 = (InputDialMenuItem *)((char *)v8 + 168);
        }
        while ( v8 != v14 );
        v8 = *(InputDialMenuItem **)a1;
      }
      operator delete(v8);
    }
    if ( (unsigned __int8)std::vector<InputDialMenuItem>::_Buy(a1, (a2[1] - *a2) / 168) )
    {
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
                                *a2,
                                a2[1],
                                *(InputDialMenuItem **)a1);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
