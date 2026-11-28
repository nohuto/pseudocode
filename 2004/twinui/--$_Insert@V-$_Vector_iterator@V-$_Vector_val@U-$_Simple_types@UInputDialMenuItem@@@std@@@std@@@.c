/*
 * XREFs of ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180255090
 * Callers:
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x180257168 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7408 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B7458 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@2@@std@@YAPEAUInputDialMenuItem@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180256C4C (--$_Uninit_copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@s.c)
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180256E84 (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ??$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x180257580 (--$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x180259600 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

unsigned __int64 __fastcall std::vector<InputDialMenuItem>::_Insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
        InputDialMenuItem **a1,
        __int64 a2,
        struct InputDialMenuItem *a3,
        __int64 a4)
{
  __int64 v7; // r8
  unsigned __int64 result; // rax
  unsigned __int64 v9; // r15
  InputDialMenuItem *v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // r13
  signed __int64 v13; // r9
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  char *v18; // r12
  __int64 v19; // rcx
  InputDialMenuItem *v20; // rdi
  InputDialMenuItem *v21; // rbx
  unsigned __int64 v22; // r15
  __int64 v23; // [rsp+80h] [rbp+18h]
  void *v24; // [rsp+88h] [rbp+20h]

  v7 = a4 - (_QWORD)a3;
  result = (unsigned __int64)(v7 + ((unsigned __int128)(v7 * (__int128)(__int64)0xC30C30C30C30C30DuLL) >> 64)) >> 63;
  v9 = v7 / 168;
  if ( v7 / 168 )
  {
    v10 = a1[1];
    if ( (a1[2] - v10) / 168 >= v9 )
    {
      std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(a3);
      result = std::rotate<InputDialMenuItem *>(a2, a1[1], (char *)a1[1] + 168 * v9);
      a1[1] = (InputDialMenuItem *)((char *)a1[1] + 168 * v9);
    }
    else
    {
      v11 = (v10 - *a1) / 168;
      if ( 0x186186186186186LL - v11 < v9 )
        std::_Xlength_error("vector<T> too long");
      v12 = v11 + v9;
      v13 = a1[2] - *a1;
      v14 = (unsigned __int64)(v13 / 168) >> 1;
      v15 = 0x186186186186186LL - v14;
      v16 = v13 / 168 + v14;
      v17 = 0LL;
      if ( v15 >= v13 / 168 )
        v17 = v16;
      if ( v17 >= v12 )
        v12 = v17;
      v18 = 0LL;
      v24 = 0LL;
      if ( v12 )
      {
        if ( v12 > 0x186186186186186LL || (v18 = (char *)operator new(168 * v12), (v24 = v18) == 0LL) )
          std::_Xbad_alloc();
      }
      try
      {
        std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
          *a1,
          a2,
          v18);
        v23 = std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(a3);
        std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
          a2,
          a1[1],
          v23);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Destroy(v19, v24, v23);
        operator delete(v24);
        throw;
      }
      v20 = a1[1];
      v21 = *a1;
      v22 = (v20 - *a1) / 168 + v9;
      if ( *a1 )
      {
        if ( v21 != v20 )
        {
          do
          {
            InputDialMenuItem::~InputDialMenuItem(v21);
            v21 = (InputDialMenuItem *)((char *)v21 + 168);
          }
          while ( v21 != v20 );
          v21 = *a1;
        }
        operator delete(v21);
      }
      a1[2] = (InputDialMenuItem *)&v18[168 * v12];
      result = (unsigned __int64)&v18[168 * v22];
      a1[1] = (InputDialMenuItem *)result;
      *a1 = (InputDialMenuItem *)v18;
    }
  }
  return result;
}
