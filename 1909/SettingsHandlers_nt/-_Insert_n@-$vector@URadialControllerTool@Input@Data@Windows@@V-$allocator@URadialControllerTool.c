/*
 * XREFs of ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801D7474
 * Callers:
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x1801D1BA8 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018FEC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001903C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801C0E00 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801C1324 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801D1868 (--$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801D2EC4 (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Ufill@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAPEAURadialControllerTool@Input@Data@Windows@@PEAU3456@_KPEBU3456@@Z @ 0x1801D7DBC (-_Ufill@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@In.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Insert_n(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 a4,
        struct Windows::Data::Input::RadialControllerTool *a5)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // r15
  __int64 v9; // r13
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // r12
  __int64 v13; // r10
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  void **v18; // r14
  __int64 v19; // rcx
  __int64 v20; // r15
  void **v21; // r15
  void **v22; // rbx
  unsigned __int64 v23; // rsi
  __int64 v24; // r14
  __int64 v25; // rcx
  _QWORD *v26; // rsi
  __int64 v27; // r14
  _QWORD *v28; // rsi
  _QWORD *v29; // rsi
  void **v31; // rsi
  void **v32; // r15
  _RTL_AVL_TABLE *v33; // rcx
  __int64 v35; // [rsp+38h] [rbp-110h]
  void *v38[18]; // [rsp+70h] [rbp-D8h] BYREF

  v6 = a3;
  v7 = a2;
  v9 = ((__int64)a3 - *(_QWORD *)a1) / 144;
  if ( a4 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(a1 + 16) - v10) / 144 >= a4 )
    {
      if ( (v10 - (__int64)v6) / 144 >= a4 )
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(
          (Windows::Data::Input::RadialControllerTool *)v38,
          a5);
        v27 = 18 * a4;
        v28 = (_QWORD *)(*(_QWORD *)(a1 + 8) - 144 * a4);
        *(_QWORD *)(a1 + 8) = std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
                                v28,
                                *(_QWORD **)(a1 + 8),
                                *(_QWORD *)(a1 + 8));
        while ( v28 != v6 )
        {
          v28 -= 18;
          Windows::Data::Input::RadialControllerTool::operator=((__int64)&v28[v27], (__int64)v28);
        }
        v29 = &v6[v27];
        while ( v6 != v29 )
        {
          Windows::Data::Input::RadialControllerTool::operator=((__int64)v6, (__int64)v38);
          v6 += 18;
        }
      }
      else
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(
          (Windows::Data::Input::RadialControllerTool *)v38,
          a5);
        v24 = 18 * a4;
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          v6,
          *(_QWORD **)(a1 + 8),
          (__int64)&v6[18 * a4]);
        try
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Ufill(
            *(_QWORD *)(a1 + 8) - (_QWORD)v6,
            *(_QWORD *)(a1 + 8),
            a4 - (*(_QWORD *)(a1 + 8) - (_QWORD)v6) / 144LL,
            v38);
        }
        catch ( ... )
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
            v25,
            (void **)&a3[18 * a4],
            (void **)(*(_QWORD *)(a1 + 8) + 144 * a4));
          throw;
        }
        v26 = *(_QWORD **)(a1 + 8);
        *(_QWORD *)(a1 + 8) = &v26[v24];
        while ( v6 != v26 )
        {
          Windows::Data::Input::RadialControllerTool::operator=((__int64)v6, (__int64)v38);
          v6 += 18;
        }
      }
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v38);
    }
    else
    {
      v11 = (v10 - *(_QWORD *)a1) / 144;
      if ( 0x1C71C71C71C71C7LL - v11 < a4 )
        std::_Xlength_error("vector<T> too long");
      v12 = a4 + v11;
      v13 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
      v14 = (unsigned __int64)(v13 / 144) >> 1;
      v15 = 0x1C71C71C71C71C7LL - v14;
      v16 = v13 / 144 + v14;
      v17 = 0LL;
      if ( v15 >= v13 / 144 )
        v17 = v16;
      if ( v17 >= v12 )
        v12 = v17;
      v18 = 0LL;
      if ( v12 )
      {
        if ( v12 > 0x1C71C71C71C71C7LL || (v18 = (void **)operator new(144 * v12)) == 0LL )
          std::_Xbad_alloc();
      }
      v19 = (__int64)v6 - *(_QWORD *)a1;
      v20 = v19 / 144;
      v35 = v19 / 144;
      try
      {
        std::vector<Windows::Data::Input::RadialControllerTool>::_Ufill(v19, &v18[18 * (v19 / 144)], a4, a5);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          *(_QWORD **)a1,
          v6,
          (__int64)v18);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          v6,
          *(_QWORD **)(a1 + 8),
          (__int64)(&v18[18 * a4] + 18 * v20));
      }
      catch ( ... )
      {
        v31 = v18;
        v32 = &v18[18 * v35];
        if ( v18 != v32 )
        {
          do
          {
            Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v31);
            v31 += 18;
          }
          while ( v31 != v32 );
        }
        std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
          v35 + a4,
          &v18[18 * v35],
          &v18[18 * v35] + 18 * a4);
        std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
          v33,
          v18);
        throw;
      }
      v21 = *(void ***)(a1 + 8);
      v22 = *(void ***)a1;
      v23 = ((__int64)v21 - *(_QWORD *)a1) / 144 + a4;
      if ( *(_QWORD *)a1 )
      {
        if ( v22 != v21 )
        {
          do
          {
            Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v22);
            v22 += 18;
          }
          while ( v22 != v21 );
          v22 = *(void ***)a1;
        }
        operator delete(v22);
      }
      *(_QWORD *)(a1 + 16) = &v18[18 * v12];
      *(_QWORD *)(a1 + 8) = &v18[18 * v23];
      *(_QWORD *)a1 = v18;
      v7 = a2;
    }
  }
  *v7 = *(_QWORD *)a1 + 144 * v9;
  return v7;
}
