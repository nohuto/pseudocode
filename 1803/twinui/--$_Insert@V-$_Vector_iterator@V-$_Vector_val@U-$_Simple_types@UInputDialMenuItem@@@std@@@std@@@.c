/*
 * XREFs of ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1801FC518
 * Callers:
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x1801FE820 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801EFFB0 (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1801F083C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@2@@std@@YAPEAUInputDialMenuItem@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801FE2F4 (--$_Uninit_copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@s.c)
 *     ??$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x1801FEB80 (--$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z.c)
 */

unsigned __int64 __fastcall std::vector<InputDialMenuItem>::_Insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
        __int64 *a1,
        __int64 a2,
        struct InputDialMenuItem *a3,
        __int64 a4)
{
  __int64 v7; // r8
  unsigned __int64 result; // rax
  unsigned __int64 v9; // r15
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  InputDialMenuItem *v16; // r12
  __int64 v17; // rcx
  void **v18; // rdi
  void **v19; // rbx
  unsigned __int64 v20; // r15
  InputDialMenuItem *v21; // [rsp+80h] [rbp+18h]
  void **v22; // [rsp+88h] [rbp+20h]

  v7 = a4 - (_QWORD)a3;
  result = (unsigned __int64)(v7 + ((unsigned __int128)(v7 * (__int128)(__int64)0xC30C30C30C30C30DuLL) >> 64)) >> 63;
  v9 = v7 / 168;
  if ( v7 / 168 )
  {
    v10 = a1[1];
    if ( (a1[2] - v10) / 168 >= v9 )
    {
      std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(a3);
      result = std::rotate<InputDialMenuItem *>(a2, a1[1], 168 * v9 + a1[1]);
      a1[1] += 168 * v9;
    }
    else
    {
      v11 = (v10 - *a1) / 168;
      if ( 0x186186186186186LL - v11 < v9 )
        std::_Xlength_error("vector<T> too long");
      v12 = v11 + v9;
      v13 = (a1[2] - *a1) / 168;
      v14 = 0x186186186186186LL - (v13 >> 1);
      v15 = 0LL;
      if ( v14 >= v13 )
        v15 = v13 + (v13 >> 1);
      if ( v15 >= v12 )
        v12 = v15;
      v16 = 0LL;
      v22 = 0LL;
      if ( v12 )
      {
        if ( v12 > 0x186186186186186LL
          || (v16 = (InputDialMenuItem *)operator new(168 * v12), (v22 = (void **)v16) == 0LL) )
        {
          std::_Xbad_alloc();
        }
      }
      try
      {
        std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
          *a1,
          a2,
          v16);
        v21 = (InputDialMenuItem *)std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(a3);
        std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
          a2,
          a1[1],
          v21);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Destroy(v17, v22, (void **)v21);
        operator delete(v22);
        throw;
      }
      v18 = (void **)a1[1];
      v19 = (void **)*a1;
      v20 = ((__int64)v18 - *a1) / 168 + v9;
      if ( *a1 )
      {
        if ( v19 != v18 )
        {
          do
          {
            InputDialMenuItem::~InputDialMenuItem(v19);
            v19 += 21;
          }
          while ( v19 != v18 );
          v19 = (void **)*a1;
        }
        operator delete(v19);
      }
      a1[2] = (__int64)v16 + 168 * v12;
      result = (unsigned __int64)v16 + 168 * v20;
      a1[1] = result;
      *a1 = (__int64)v16;
    }
  }
  return result;
}
