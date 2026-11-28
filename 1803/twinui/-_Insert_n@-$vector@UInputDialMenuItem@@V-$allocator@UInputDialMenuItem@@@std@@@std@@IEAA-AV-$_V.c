/*
 * XREFs of ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x180207F28
 * Callers:
 *     ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z @ 0x180202118 (-AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801EFFB0 (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x1801F0520 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1801F083C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x1801F0EC8 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??$_Uninit_fill_n@PEAUInputDialMenuItem@@_KU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAXPEAUInputDialMenuItem@@_KPEBU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801FE3A4 (--$_Uninit_fill_n@PEAUInputDialMenuItem@@_KU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YA.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<InputDialMenuItem>::_Insert_n(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        struct InputDialMenuItem *a5)
{
  __int64 v5; // rbx
  _QWORD *v6; // r15
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  InputDialMenuItem *v13; // rsi
  __int64 v14; // rcx
  char *v15; // r15
  void **v16; // r15
  void **v17; // rbx
  __int64 v18; // r14
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rsi
  __int64 v22; // rsi
  void **v24; // rdi
  void **v25; // r15
  __int64 v26; // rcx
  __int64 v28; // [rsp+38h] [rbp-120h]
  void **v29; // [rsp+40h] [rbp-118h]
  __int64 v31; // [rsp+50h] [rbp-108h]
  void *v32[22]; // [rsp+60h] [rbp-F8h] BYREF

  v5 = a3;
  v6 = a2;
  v31 = (a3 - *a1) / 168;
  v8 = a1[1];
  if ( (a1[2] - v8) / 168 )
  {
    if ( (v8 - v5) / 168 )
    {
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v32, a5);
      v21 = a1[1] - 168;
      a1[1] = (__int64)std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
                         v21,
                         a1[1],
                         (InputDialMenuItem *)a1[1]);
      while ( v21 != v5 )
      {
        v21 -= 168LL;
        InputDialMenuItem::operator=(v21 + 168, v21);
      }
      v22 = v5 + 168;
      while ( v5 != v22 )
      {
        InputDialMenuItem::operator=(v5, (__int64)v32);
        v5 += 168LL;
      }
    }
    else
    {
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v32, a5);
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        v5,
        a1[1],
        (InputDialMenuItem *)(v5 + 168));
      try
      {
        std::_Uninit_fill_n<InputDialMenuItem *,unsigned __int64,InputDialMenuItem,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
          (InputDialMenuItem *)a1[1],
          1 - (a1[1] - v5) / 168,
          (const struct InputDialMenuItem *)v32);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Destroy(v19, (void **)(a3 + 168), (void **)(a1[1] + 168));
        throw;
      }
      v20 = a1[1];
      a1[1] = v20 + 168;
      while ( v5 != v20 )
      {
        InputDialMenuItem::operator=(v5, (__int64)v32);
        v5 += 168LL;
      }
    }
    InputDialMenuItem::~InputDialMenuItem(v32);
  }
  else
  {
    v9 = (v8 - *a1) / 168;
    if ( 0x186186186186186LL == v9 )
      std::_Xlength_error("vector<T> too long");
    v10 = v9 + 1;
    v11 = (a1[2] - *a1) / 168;
    v12 = 0LL;
    if ( 0x186186186186186LL - (v11 >> 1) >= v11 )
      v12 = v11 + (v11 >> 1);
    if ( v12 >= v10 )
      v10 = v12;
    v13 = 0LL;
    v29 = 0LL;
    if ( v10 )
    {
      if ( v10 > 0x186186186186186LL
        || (v13 = (InputDialMenuItem *)operator new(168 * v10), (v29 = (void **)v13) == 0LL) )
      {
        std::_Xbad_alloc();
      }
    }
    v14 = v5 - *a1;
    v28 = v14 / 168;
    try
    {
      v15 = (char *)v13 + 168 * (v14 / 168);
      std::_Uninit_fill_n<InputDialMenuItem *,unsigned __int64,InputDialMenuItem,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        (InputDialMenuItem *)v15,
        1LL,
        a5);
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        *a1,
        v5,
        v13);
      std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        v5,
        a1[1],
        (InputDialMenuItem *)(v15 + 168));
    }
    catch ( ... )
    {
      v24 = v29;
      v25 = &v29[21 * v28];
      if ( v29 != v25 )
      {
        do
        {
          InputDialMenuItem::~InputDialMenuItem(v24);
          v24 += 21;
        }
        while ( v24 != v25 );
      }
      std::vector<InputDialMenuItem>::_Destroy(v26, &v29[21 * v28], &v29[21 * v28 + 21]);
      operator delete(v29);
      throw;
    }
    v16 = (void **)a1[1];
    v17 = (void **)*a1;
    v18 = ((__int64)v16 - *a1) / 168;
    if ( *a1 )
    {
      if ( v17 != v16 )
      {
        do
        {
          InputDialMenuItem::~InputDialMenuItem(v17);
          v17 += 21;
        }
        while ( v17 != v16 );
        v17 = (void **)*a1;
      }
      operator delete(v17);
    }
    a1[2] = (__int64)v13 + 168 * v10;
    a1[1] = (__int64)v13 + 168 * v18 + 168;
    *a1 = (__int64)v13;
    v6 = a2;
  }
  *v6 = *a1 + 168 * v31;
  return v6;
}
