/*
 * XREFs of ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027ED00
 * Callers:
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028003C (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180290464 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180290CF8 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180292870 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 * Callees:
 *     ??$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027E348 (--$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAU.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027E97C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18027EF40 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_Buy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z @ 0x180282F44 (-_Buy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180285A9C (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<InputDialMenuItem>::operator=(__int64 a1, struct InputDialMenuItem **a2)
{
  struct InputDialMenuItem *v4; // rsi
  struct InputDialMenuItem *v5; // r13
  unsigned __int64 v7; // r9
  InputDialMenuItem *v8; // r12
  InputDialMenuItem *v9; // rbx
  unsigned __int64 v10; // r8
  InputDialMenuItem *v11; // rax
  struct InputDialMenuItem *v12; // rcx
  struct InputDialMenuItem *v13; // r15
  struct InputDialMenuItem *v15; // [rsp+70h] [rbp+8h]

  if ( (struct InputDialMenuItem **)a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<InputDialMenuItem>::clear();
      return a1;
    }
    v7 = (v5 - v4) / 168;
    v8 = *(InputDialMenuItem **)(a1 + 8);
    v9 = *(InputDialMenuItem **)a1;
    v10 = ((__int64)v8 - *(_QWORD *)a1) / 168;
    if ( v7 <= v10 )
    {
      if ( v4 != v5 )
      {
        do
        {
          InputDialMenuItem::operator=(v9, v4);
          v9 = (InputDialMenuItem *)((char *)v9 + 168);
          v4 = (struct InputDialMenuItem *)((char *)v4 + 168);
        }
        while ( v4 != v5 );
        v8 = *(InputDialMenuItem **)(a1 + 8);
      }
      while ( v9 != v8 )
      {
        InputDialMenuItem::~InputDialMenuItem((void **)v9);
        v9 = (InputDialMenuItem *)((char *)v9 + 168);
      }
      v11 = (InputDialMenuItem *)(*(_QWORD *)a1 + 168 * ((a2[1] - *a2) / 168));
LABEL_18:
      *(_QWORD *)(a1 + 8) = v11;
      return a1;
    }
    if ( v7 <= (*(_QWORD *)(a1 + 16) - (_QWORD)v9) / 168LL )
    {
      v12 = (struct InputDialMenuItem *)((char *)v4 + 168 * v10);
      v15 = v12;
      if ( v4 != v12 )
      {
        v13 = (struct InputDialMenuItem *)((char *)v4 + 168 * v10);
        do
        {
          InputDialMenuItem::operator=(v9, v4);
          v9 = (InputDialMenuItem *)((char *)v9 + 168);
          v4 = (struct InputDialMenuItem *)((char *)v4 + 168);
        }
        while ( v4 != v13 );
        v8 = *(InputDialMenuItem **)(a1 + 8);
        v5 = a2[1];
        v12 = v15;
      }
      v11 = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(v12, v5, v8);
      goto LABEL_18;
    }
    if ( v9 )
    {
      if ( v9 != v8 )
      {
        do
        {
          InputDialMenuItem::~InputDialMenuItem((void **)v9);
          v9 = (InputDialMenuItem *)((char *)v9 + 168);
        }
        while ( v9 != v8 );
        v9 = *(InputDialMenuItem **)a1;
      }
      operator delete(v9);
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
