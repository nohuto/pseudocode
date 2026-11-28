/*
 * XREFs of ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180299630
 * Callers:
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x18029A2A4 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18028EFD4 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18028F45C (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Buy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA_N_K@Z @ 0x180294A68 (-_Buy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inpu.c)
 *     ?clear@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXXZ @ 0x1802979FC (-clear@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ??$_Uninit_copy@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802992FC (--$_Uninit_copy@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 */

std::vector<Windows::Data::Input::RadialControllerTool> *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::operator=(
        std::vector<Windows::Data::Input::RadialControllerTool> *this,
        const std::vector<Windows::Data::Input::RadialControllerTool> *_Right)
{
  Windows::Data::Input::RadialControllerTool *Myfirst; // rsi
  Windows::Data::Input::RadialControllerTool *Mylast; // r13
  unsigned __int64 v7; // r9
  Windows::Data::Input::RadialControllerTool *v8; // r12
  Windows::Data::Input::RadialControllerTool *v9; // rbx
  unsigned __int64 v10; // r8
  Windows::Data::Input::RadialControllerTool *v11; // rax
  Windows::Data::Input::RadialControllerTool *v12; // rcx
  Windows::Data::Input::RadialControllerTool *v13; // r15
  std::_Wrap_alloc<std::allocator<Windows::Data::Input::RadialControllerTool> > *v14; // r9
  std::_Nonscalar_ptr_iterator_tag v15; // [rsp+20h] [rbp-48h]
  Windows::Data::Input::RadialControllerTool *_Firsta; // [rsp+70h] [rbp+8h]

  if ( this != _Right )
  {
    Myfirst = _Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( _Right->_Myfirst == Mylast )
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::clear(this);
      return this;
    }
    v7 = Mylast - Myfirst;
    v8 = this->_Mylast;
    v9 = this->_Myfirst;
    v10 = v8 - this->_Myfirst;
    if ( v7 <= v10 )
    {
      if ( Myfirst != Mylast )
      {
        do
          Windows::Data::Input::RadialControllerTool::operator=(v9++, Myfirst++);
        while ( Myfirst != Mylast );
        v8 = this->_Mylast;
      }
      while ( v9 != v8 )
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v9++);
      v11 = &this->_Myfirst[_Right->_Mylast - _Right->_Myfirst];
LABEL_18:
      this->_Mylast = v11;
      return this;
    }
    if ( v7 <= this->_Myend - v9 )
    {
      v12 = &Myfirst[v10];
      _Firsta = v12;
      if ( Myfirst != v12 )
      {
        v13 = &Myfirst[v10];
        do
          Windows::Data::Input::RadialControllerTool::operator=(v9++, Myfirst++);
        while ( Myfirst != v13 );
        v8 = this->_Mylast;
        Mylast = _Right->_Mylast;
        v12 = _Firsta;
      }
      v11 = std::_Uninit_copy<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
              v12,
              Mylast,
              v8,
              (std::_Wrap_alloc<std::allocator<Windows::Data::Input::RadialControllerTool> > *)v7,
              v15);
      goto LABEL_18;
    }
    if ( v9 )
    {
      if ( v9 != v8 )
      {
        do
          Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v9++);
        while ( v9 != v8 );
        v9 = this->_Myfirst;
      }
      operator delete(v9);
    }
    if ( std::vector<Windows::Data::Input::RadialControllerTool>::_Buy(this, _Right->_Mylast - _Right->_Myfirst) )
    {
      try
      {
        this->_Mylast = std::_Uninit_copy<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
                          _Right->_Myfirst,
                          _Right->_Mylast,
                          this->_Myfirst,
                          v14,
                          v15);
      }
      catch ( ... )
      {
        std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(this);
        throw;
      }
    }
  }
  return this;
}
