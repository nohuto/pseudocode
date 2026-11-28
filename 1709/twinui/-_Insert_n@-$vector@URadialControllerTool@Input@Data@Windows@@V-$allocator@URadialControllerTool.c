/*
 * XREFs of ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1802A1B04
 * Callers:
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x1802984FC (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800EF454 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180297EA4 (--$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1802993FC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180299F6C (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18029A37C (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Ufill@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAPEAURadialControllerTool@Input@Data@Windows@@PEAU3456@_KPEBU3456@@Z @ 0x1802A28BC (-_Ufill@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@In.c)
 */

// Hidden C++ exception states: #wind=2
std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Insert_n(
        std::vector<Windows::Data::Input::RadialControllerTool> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > _Where,
        unsigned __int64 _Count,
        const Windows::Data::Input::RadialControllerTool *_Val)
{
  Windows::Data::Input::RadialControllerTool *Ptr; // rbx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > *v7; // r15
  const Windows::Data::Input::RadialControllerTool *v9; // r9
  signed __int64 v10; // r13
  Windows::Data::Input::RadialControllerTool *Mylast; // r8
  signed __int64 v12; // rdx
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  Windows::Data::Input::RadialControllerTool *v16; // r14
  signed __int64 v17; // rcx
  __int64 v18; // r15
  std::_Wrap_alloc<std::allocator<Windows::Data::Input::RadialControllerTool> > *v19; // r9
  std::_Wrap_alloc<std::allocator<Windows::Data::Input::RadialControllerTool> > *v20; // r9
  Windows::Data::Input::RadialControllerTool *v21; // r15
  Windows::Data::Input::RadialControllerTool *Myfirst; // rbx
  __int64 v23; // rsi
  unsigned __int64 v24; // r14
  std::_Wrap_alloc<std::allocator<Windows::Data::Input::RadialControllerTool> > *v25; // r9
  std::vector<Windows::Data::Input::RadialControllerTool> *v26; // rcx
  Windows::Data::Input::RadialControllerTool *v27; // rsi
  unsigned __int64 v28; // r14
  Windows::Data::Input::RadialControllerTool *v29; // rsi
  std::_Wrap_alloc<std::allocator<Windows::Data::Input::RadialControllerTool> > *v30; // r9
  Windows::Data::Input::RadialControllerTool *v31; // rsi
  Windows::Data::Input::RadialControllerTool *v33; // rsi
  Windows::Data::Input::RadialControllerTool *v34; // r15
  std::vector<Windows::Data::Input::RadialControllerTool> *v35; // rcx
  Windows::Data::Input::RadialControllerTool *v36; // [rsp+20h] [rbp-118h]
  Windows::Data::Input::RadialControllerTool *v37; // [rsp+20h] [rbp-118h]
  std::_Nonscalar_ptr_iterator_tag v38; // [rsp+28h] [rbp-110h]
  std::_Nonscalar_ptr_iterator_tag v39; // [rsp+28h] [rbp-110h]
  Windows::Data::Input::RadialControllerTool *v41; // [rsp+38h] [rbp-100h]
  unsigned __int64 _Whereoff; // [rsp+40h] [rbp-F8h]
  Windows::Data::Input::RadialControllerTool _Tmp; // [rsp+60h] [rbp-D8h] BYREF

  Ptr = _Where._Ptr;
  v7 = result;
  v9 = _Val;
  v10 = _Where._Ptr - this->_Myfirst;
  if ( _Count )
  {
    Mylast = this->_Mylast;
    if ( this->_Myend - Mylast >= _Count )
    {
      if ( Mylast - Ptr >= _Count )
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(&_Tmp, _Val);
        v28 = _Count;
        v29 = &this->_Mylast[-_Count];
        this->_Mylast = std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
                          v29,
                          this->_Mylast,
                          this->_Mylast,
                          v30,
                          v36,
                          v38);
        while ( v29 != Ptr )
        {
          --v29;
          Windows::Data::Input::RadialControllerTool::operator=(&v29[v28], v29);
        }
        v31 = &Ptr[v28];
        while ( Ptr != v31 )
          Windows::Data::Input::RadialControllerTool::operator=(Ptr++, &_Tmp);
      }
      else
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(&_Tmp, _Val);
        v24 = _Count;
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          Ptr,
          this->_Mylast,
          &Ptr[_Count],
          v25,
          v36,
          v38);
        try
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Ufill(
            (std::vector<Windows::Data::Input::RadialControllerTool> *)((char *)this->_Mylast - (char *)Ptr),
            this->_Mylast,
            _Count - (this->_Mylast - Ptr),
            &_Tmp);
        }
        catch ( ... )
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
            v26,
            &_Where._Ptr[_Count],
            &this->_Mylast[_Count]);
          throw;
        }
        v27 = this->_Mylast;
        this->_Mylast = &v27[v24];
        while ( Ptr != v27 )
          Windows::Data::Input::RadialControllerTool::operator=(Ptr++, &_Tmp);
      }
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(&_Tmp);
    }
    else
    {
      v12 = Mylast - this->_Myfirst;
      if ( 0x1C71C71C71C71C7LL - v12 < _Count )
        std::_Xlength_error("vector<T> too long");
      v13 = _Count + v12;
      v14 = this->_Myend - this->_Myfirst;
      v15 = 0LL;
      if ( 0x1C71C71C71C71C7LL - (v14 >> 1) >= v14 )
        v15 = v14 + (v14 >> 1);
      if ( v15 >= v13 )
        v13 = v15;
      v16 = 0LL;
      v41 = 0LL;
      if ( v13 )
      {
        if ( v13 > 0x1C71C71C71C71C7LL
          || (v16 = (Windows::Data::Input::RadialControllerTool *)operator new(144 * v13), (v41 = v16) == 0LL) )
        {
          std::_Xbad_alloc();
        }
        v9 = _Val;
      }
      v17 = (char *)Ptr - (char *)this->_Myfirst;
      v18 = v17 / 144;
      _Whereoff = v17 / 144;
      try
      {
        std::vector<Windows::Data::Input::RadialControllerTool>::_Ufill(
          (std::vector<Windows::Data::Input::RadialControllerTool> *)v17,
          &v16[v18],
          _Count,
          v9);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          this->_Myfirst,
          Ptr,
          v16,
          v19,
          v36,
          v38);
        std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
          Ptr,
          this->_Mylast,
          &v16[_Count + v18],
          v20,
          v37,
          v39);
      }
      catch ( ... )
      {
        v33 = v41;
        v34 = &v41[_Whereoff];
        if ( v41 != v34 )
        {
          do
            Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v33++);
          while ( v33 != v34 );
        }
        std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
          v35,
          &v41[_Whereoff],
          &v41[_Whereoff + _Count]);
        operator delete(v41);
        throw;
      }
      v21 = this->_Mylast;
      Myfirst = this->_Myfirst;
      v23 = v21 - this->_Myfirst + _Count;
      if ( this->_Myfirst )
      {
        while ( Myfirst != v21 )
          Windows::Data::Input::RadialControllerTool::~RadialControllerTool(Myfirst++);
        operator delete(this->_Myfirst);
      }
      this->_Myend = &v16[v13];
      this->_Mylast = &v16[v23];
      this->_Myfirst = v16;
      v7 = result;
    }
  }
  v7->_Ptr = &this->_Myfirst[v10];
  return v7;
}
