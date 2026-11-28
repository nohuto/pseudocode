/*
 * XREFs of ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801B5924
 * Callers:
 *     ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801B4CC8 (--$DeserializeElements@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialC.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180038074 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18019A584 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18019A5FC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801A84AC (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801AB1BC (--$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 *     ??$_Uninit_fill_n@PEAURadialControllerTool@Input@Data@Windows@@_KU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@_KPEBU1234@AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801B5D48 (--$_Uninit_fill_n@PEAURadialControllerTool@Input@Data@Windows@@_KU1234@V-$allocator@URadialContr.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18023652C (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Insert_n(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 a4,
        void **a5)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // r12
  __int64 v9; // r13
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  void **v15; // r14
  __int64 v16; // r15
  void **v17; // r15
  void **v18; // rbx
  unsigned __int64 v19; // rsi
  __int64 v20; // r15
  __int64 v21; // rcx
  _QWORD *v22; // rsi
  _QWORD *v23; // r14
  _QWORD *v24; // rsi
  void **v26; // rsi
  void **v27; // r15
  _RTL_AVL_TABLE *v28; // rcx
  void **v30; // [rsp+38h] [rbp-100h]
  __int64 v31; // [rsp+40h] [rbp-F8h]
  void *v34[18]; // [rsp+60h] [rbp-D8h] BYREF

  v6 = a3;
  v7 = a2;
  v9 = ((__int64)a3 - *(_QWORD *)a1) / 144;
  if ( a4 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(a1 + 16) - v10) / 144 >= a4 )
    {
      v20 = 18 * a4;
      if ( (v10 - (__int64)v6) / 144 >= a4 )
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(
          (Windows::Data::Input::RadialControllerTool *)v34,
          a5);
        v23 = (_QWORD *)(*(_QWORD *)(a1 + 8) - v20 * 8);
        *(_QWORD *)(a1 + 8) = std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
                                v23,
                                *(_QWORD **)(a1 + 8),
                                *(_QWORD *)(a1 + 8));
        while ( v23 != v6 )
        {
          v23 -= 18;
          Windows::Data::Input::RadialControllerTool::operator=((__int64)&v23[v20], (__int64)v23);
        }
        v24 = &v6[18 * a4];
        while ( v6 != v24 )
        {
          Windows::Data::Input::RadialControllerTool::operator=((__int64)v6, (__int64)v34);
          v6 += 18;
        }
      }
      else
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(
          (Windows::Data::Input::RadialControllerTool *)v34,
          a5);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          v6,
          *(_QWORD **)(a1 + 8),
          (__int64)&v6[v20]);
        try
        {
          std::_Uninit_fill_n<Windows::Data::Input::RadialControllerTool *,unsigned __int64,Windows::Data::Input::RadialControllerTool,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(*(Windows::Data::Input::RadialControllerTool **)(a1 + 8));
        }
        catch ( ... )
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
            v21,
            (Windows::Data::Input::RadialControllerTool *)&a3[18 * a4],
            (Windows::Data::Input::RadialControllerTool *)(*(_QWORD *)(a1 + 8) + 144 * a4));
          throw;
        }
        v22 = *(_QWORD **)(a1 + 8);
        *(_QWORD *)(a1 + 8) = &v22[v20];
        while ( v6 != v22 )
        {
          Windows::Data::Input::RadialControllerTool::operator=((__int64)v6, (__int64)v34);
          v6 += 18;
        }
      }
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v34);
    }
    else
    {
      v11 = (v10 - *(_QWORD *)a1) / 144;
      if ( 0x1C71C71C71C71C7LL - v11 < a4 )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v12 = a4 + v11;
      v13 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 144LL;
      v14 = 0LL;
      if ( 0x1C71C71C71C71C7LL - (v13 >> 1) >= v13 )
        v14 = v13 + (v13 >> 1);
      if ( v14 >= v12 )
        v12 = v14;
      v15 = 0LL;
      v30 = 0LL;
      if ( v12 )
      {
        if ( v12 > 0x1C71C71C71C71C7LL || (v15 = (void **)operator new(144 * v12), (v30 = v15) == 0LL) )
          std::_Xbad_alloc();
      }
      v16 = ((__int64)v6 - *(_QWORD *)a1) / 144;
      v31 = v16;
      try
      {
        std::_Uninit_fill_n<Windows::Data::Input::RadialControllerTool *,unsigned __int64,Windows::Data::Input::RadialControllerTool,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>((Windows::Data::Input::RadialControllerTool *)&v15[18 * v16]);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          *(_QWORD **)a1,
          v6,
          (__int64)v15);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          v6,
          *(_QWORD **)(a1 + 8),
          (__int64)(&v15[18 * a4] + 18 * v16));
      }
      catch ( ... )
      {
        v26 = v30;
        v27 = &v30[18 * v16];
        if ( v30 != v27 )
        {
          do
          {
            Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v26);
            v26 += 18;
          }
          while ( v26 != v27 );
        }
        std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
          v31 + a4,
          (Windows::Data::Input::RadialControllerTool *)&v30[18 * v31],
          (Windows::Data::Input::RadialControllerTool *)(&v30[18 * v31] + 18 * a4));
        std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v28, v30);
        throw;
      }
      v17 = *(void ***)(a1 + 8);
      v18 = *(void ***)a1;
      v19 = ((__int64)v17 - *(_QWORD *)a1) / 144 + a4;
      if ( *(_QWORD *)a1 )
      {
        if ( v18 != v17 )
        {
          do
          {
            Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v18);
            v18 += 18;
          }
          while ( v18 != v17 );
          v18 = *(void ***)a1;
        }
        operator delete(v18);
      }
      *(_QWORD *)(a1 + 16) = &v15[18 * v12];
      *(_QWORD *)(a1 + 8) = &v15[18 * v19];
      *(_QWORD *)a1 = v15;
      v7 = a2;
    }
  }
  *v7 = *(_QWORD *)a1 + 144 * v9;
  return v7;
}
