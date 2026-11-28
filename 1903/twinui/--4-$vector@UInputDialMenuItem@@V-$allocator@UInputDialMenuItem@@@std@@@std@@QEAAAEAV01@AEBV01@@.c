/*
 * XREFs of ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027FF20
 * Callers:
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028125C (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180291684 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180291F18 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180293A90 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 * Callees:
 *     ??$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027F568 (--$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAU.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027FB9C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x180280160 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_Buy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z @ 0x180284164 (-_Buy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180286CBC (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 */

std::vector<InputDialMenuItem> *__fastcall std::vector<InputDialMenuItem>::operator=(
        std::vector<InputDialMenuItem> *this,
        const std::vector<InputDialMenuItem> *_Right)
{
  InputDialMenuItem *Myfirst; // rsi
  InputDialMenuItem *Mylast; // r13
  unsigned __int64 v7; // r9
  InputDialMenuItem *v8; // r12
  InputDialMenuItem *v9; // rbx
  unsigned __int64 v10; // r8
  InputDialMenuItem *v11; // rax
  InputDialMenuItem *v12; // rcx
  InputDialMenuItem *v13; // r15
  std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *v14; // r9
  std::_Nonscalar_ptr_iterator_tag v15; // [rsp+20h] [rbp-48h]
  InputDialMenuItem *_Firsta; // [rsp+70h] [rbp+8h]

  if ( this != _Right )
  {
    Myfirst = _Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( _Right->_Myfirst == Mylast )
    {
      std::vector<InputDialMenuItem>::clear(this);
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
          InputDialMenuItem::operator=(v9++, Myfirst++);
        while ( Myfirst != Mylast );
        v8 = this->_Mylast;
      }
      while ( v9 != v8 )
        InputDialMenuItem::~InputDialMenuItem(v9++);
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
          InputDialMenuItem::operator=(v9++, Myfirst++);
        while ( Myfirst != v13 );
        v8 = this->_Mylast;
        Mylast = _Right->_Mylast;
        v12 = _Firsta;
      }
      v11 = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
              v12,
              Mylast,
              v8,
              (std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *)v7,
              v15);
      goto LABEL_18;
    }
    if ( v9 )
    {
      if ( v9 != v8 )
      {
        do
          InputDialMenuItem::~InputDialMenuItem(v9++);
        while ( v9 != v8 );
        v9 = this->_Myfirst;
      }
      operator delete(v9);
    }
    if ( std::vector<InputDialMenuItem>::_Buy(this, _Right->_Mylast - _Right->_Myfirst) )
    {
      try
      {
        this->_Mylast = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
                          _Right->_Myfirst,
                          _Right->_Mylast,
                          this->_Myfirst,
                          v14,
                          v15);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Tidy(this);
        throw;
      }
    }
  }
  return this;
}
