/*
 * XREFs of ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x180208388
 * Callers:
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x1801FEA84 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801FE54C (--$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801FFDFC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180200990 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180200E08 (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Ufill@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAPEAURadialControllerTool@Input@Data@Windows@@PEAU3456@_KPEBU3456@@Z @ 0x180209098 (-_Ufill@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@In.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Insert_n(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 a4,
        struct Windows::Data::Input::RadialControllerTool *a5)
{
  __int64 v6; // rbx
  _QWORD *v7; // r12
  struct Windows::Data::Input::RadialControllerTool *v9; // r9
  __int64 v10; // r13
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // r12
  __int64 v14; // r10
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  Windows::Data::Input::RadialControllerTool *v19; // r14
  __int64 v20; // rcx
  __int64 v21; // r15
  void **v22; // r15
  void **v23; // rbx
  unsigned __int64 v24; // rsi
  __int64 v25; // r15
  __int64 v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // r14
  unsigned __int64 v29; // rsi
  void **v31; // rsi
  void **v32; // r15
  __int64 v33; // rcx
  void **v35; // [rsp+38h] [rbp-100h]
  __int64 v36; // [rsp+40h] [rbp-F8h]
  void *v39[18]; // [rsp+60h] [rbp-D8h] BYREF

  v6 = a3;
  v7 = a2;
  v9 = a5;
  v10 = (a3 - *a1) / 144;
  if ( a4 )
  {
    v11 = a1[1];
    if ( (a1[2] - v11) / 144 >= a4 )
    {
      v25 = 144 * a4;
      if ( (v11 - v6) / 144 >= a4 )
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(
          (Windows::Data::Input::RadialControllerTool *)v39,
          a5);
        v28 = a1[1] - v25;
        a1[1] = (__int64)std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
                           v28,
                           a1[1],
                           (Windows::Data::Input::RadialControllerTool *)a1[1]);
        while ( v28 != v6 )
        {
          v28 -= 144LL;
          Windows::Data::Input::RadialControllerTool::operator=(v25 + v28, v28);
        }
        v29 = v6 + 144 * a4;
        while ( v6 != v29 )
        {
          Windows::Data::Input::RadialControllerTool::operator=(v6, (__int64)v39);
          v6 += 144LL;
        }
      }
      else
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(
          (Windows::Data::Input::RadialControllerTool *)v39,
          a5);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          v6,
          a1[1],
          (Windows::Data::Input::RadialControllerTool *)(v25 + v6));
        try
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Ufill(
            a1[1] - v6,
            a1[1],
            a4 - (a1[1] - v6) / 144,
            v39);
        }
        catch ( ... )
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
            v26,
            (void **)(a3 + 144 * a4),
            (void **)(144 * a4 + a1[1]));
          throw;
        }
        v27 = a1[1];
        a1[1] = v25 + v27;
        while ( v6 != v27 )
        {
          Windows::Data::Input::RadialControllerTool::operator=(v6, (__int64)v39);
          v6 += 144LL;
        }
      }
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v39);
    }
    else
    {
      v12 = (v11 - *a1) / 144;
      if ( 0x1C71C71C71C71C7LL - v12 < a4 )
        std::_Xlength_error("vector<T> too long");
      v13 = a4 + v12;
      v14 = a1[2] - *a1;
      v15 = (unsigned __int64)(v14 / 144) >> 1;
      v16 = 0x1C71C71C71C71C7LL - v15;
      v17 = v14 / 144 + v15;
      v18 = 0LL;
      if ( v16 >= v14 / 144 )
        v18 = v17;
      if ( v18 >= v13 )
        v13 = v18;
      v19 = 0LL;
      v35 = 0LL;
      if ( v13 )
      {
        if ( v13 > 0x1C71C71C71C71C7LL
          || (v19 = (Windows::Data::Input::RadialControllerTool *)operator new(144 * v13), (v35 = (void **)v19) == 0LL) )
        {
          std::_Xbad_alloc();
        }
        v9 = a5;
      }
      v20 = v6 - *a1;
      v21 = v20 / 144;
      v36 = v20 / 144;
      try
      {
        std::vector<Windows::Data::Input::RadialControllerTool>::_Ufill(v20, (char *)v19 + 144 * v21, a4, v9);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          *a1,
          v6,
          v19);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          v6,
          a1[1],
          (Windows::Data::Input::RadialControllerTool *)((char *)v19 + 144 * a4 + 144 * v21));
      }
      catch ( ... )
      {
        v31 = v35;
        v32 = &v35[18 * v36];
        if ( v35 != v32 )
        {
          do
          {
            Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v31);
            v31 += 18;
          }
          while ( v31 != v32 );
        }
        std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(v33, &v35[18 * v36], &v35[18 * v36] + 18 * a4);
        operator delete(v35);
        throw;
      }
      v22 = (void **)a1[1];
      v23 = (void **)*a1;
      v24 = ((__int64)v22 - *a1) / 144 + a4;
      if ( *a1 )
      {
        if ( v23 != v22 )
        {
          do
          {
            Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v23);
            v23 += 18;
          }
          while ( v23 != v22 );
          v23 = (void **)*a1;
        }
        operator delete(v23);
      }
      a1[2] = (__int64)v19 + 144 * v13;
      a1[1] = (__int64)v19 + 144 * v24;
      *a1 = (__int64)v19;
      v7 = a2;
    }
  }
  *v7 = *a1 + 144 * v10;
  return v7;
}
