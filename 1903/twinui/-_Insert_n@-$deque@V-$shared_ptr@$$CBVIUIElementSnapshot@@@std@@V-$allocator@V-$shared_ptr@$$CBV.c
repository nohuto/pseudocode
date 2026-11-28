/*
 * XREFs of ?_Insert_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@2@_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023BFA4
 * Callers:
 *     ?_Construct_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAX_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023BC4C (-_Construct_n@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800AF234 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800AF2C4 (--1_Lockit@std@@QEAA@XZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@V10@00@Z @ 0x18023B0D0 (--$_Move@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUIElementSn.c)
 *     ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@V10@00@Z @ 0x18023B1C4 (--$_Move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUI.c)
 *     ??$fill@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@std@@YAXV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@0AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x18023B3A8 (--$fill@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUIElementSna.c)
 *     ??4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z @ 0x18023B578 (--4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??G?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18023B5C8 (--G-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUIElementSnapshot@.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18023B628 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUIElementSnapshot@.c)
 *     ?push_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023C878 (-push_back@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$sha_ea_18023C878.c)
 *     ?push_front@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023C914 (-push_front@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CB.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Insert_n(
        std::deque<std::shared_ptr<IUIElementSnapshot const >> *this,
        std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *_Where,
        unsigned __int64 _Val,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *a4)
{
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  __int64 k; // rsi
  std::_Container_proxy *v11; // rax
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v12; // rdi
  unsigned __int64 v13; // rdi
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *v14; // rbx
  std::_Container_proxy *v15; // rax
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v16; // rcx
  std::_Container_proxy *v17; // rax
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v18; // rsi
  unsigned __int64 v19; // rsi
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *v20; // rsi
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *v21; // rax
  unsigned __int64 v22; // rcx
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *v23; // rdi
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *v24; // rax
  __int64 j; // rsi
  std::_Container_proxy *v26; // rax
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v27; // rbx
  unsigned __int64 v28; // rbx
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *v29; // rdi
  __int64 i; // rsi
  std::_Container_proxy *Myproxy; // rax
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v32; // rcx
  std::_Container_proxy *v33; // rax
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v34; // rbx
  unsigned __int64 v35; // rbx
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *v36; // rdi
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *v37; // rsi
  __int64 v38; // r8
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *v39; // rdi
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *v40; // rdi
  unsigned __int64 v41; // rdi
  unsigned __int64 v42; // rdi
  unsigned __int128 _Count; // [rsp+20h] [rbp-E8h] BYREF
  unsigned __int64 Myoff; // [rsp+30h] [rbp-D8h]
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > _Mid; // [rsp+38h] [rbp-D0h] BYREF
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v46; // [rsp+50h] [rbp-B8h]
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > result; // [rsp+58h] [rbp-B0h] BYREF
  std::shared_ptr<IUIElementSnapshot const > _Tmp; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v49; // [rsp+80h] [rbp-88h]
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v50; // [rsp+88h] [rbp-80h]
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v51; // [rsp+90h] [rbp-78h] BYREF
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v52; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-48h]
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > v54[2]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 _Oldsize; // [rsp+120h] [rbp+18h] BYREF

  _Oldsize = _Val;
  v53 = -2LL;
  memset(&_Mid, 0, sizeof(_Mid));
  std::_Lockit::_Lockit((std::_Lockit *)&_Oldsize, 3);
  std::_Lockit::~_Lockit((std::_Lockit *)&_Oldsize);
  v7 = _Where->_Myoff - this->_Myoff;
  v8 = this->_Mysize - v7;
  _Oldsize = this->_Mysize;
  if ( v7 >= v8 )
  {
    try
    {
      if ( v8 )
      {
        for ( i = 0LL; ; i = 1LL )
        {
          Myproxy = this->_Myproxy;
          Myoff = this->_Myoff;
          _Count = (unsigned __int64)Myproxy;
          if ( i )
            break;
          v32 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                  (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Count,
                  &v52,
                  v8 + v7 - 1);
          v33 = v32->_Myproxy;
          if ( v32->_Myproxy )
            v33 = (std::_Container_proxy *)v33->_Mycont;
          std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_back(
            this,
            *((const std::shared_ptr<IUIElementSnapshot const > **)&v33->_Myfirstiter->_Myproxy
            + (v32->_Myoff & ((unsigned __int64)&v33[1]._Mycont[-1]._Myproxy + 7))));
        }
        v34 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Count,
                &v52,
                v7);
        std::_Iterator_base12::operator=(&_Mid, v34);
        v35 = v34->_Myoff;
        _Mid._Myoff = v35;
        std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
          (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&_Tmp,
          a4);
        v46 = &v51;
        v36 = (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+((std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Mid, &v52, v8);
        v37 = (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+((std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Mid, &result, v8);
        v39 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator-(
                v36,
                (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)&v51,
                v38);
        _Count = 0LL;
        std::_Iterator_base12::operator=((std::_Iterator_base12 *)&_Count, &_Mid);
        Myoff = v35;
        std::_Move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>>(
          v54,
          (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)&_Count,
          v39,
          v37);
        v40 = (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+((std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Mid, &result, 1LL);
        _Count = 0LL;
        std::_Iterator_base12::operator=((std::_Iterator_base12 *)&_Count, &_Mid);
        Myoff = v35;
        std::fill<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::shared_ptr<IUIElementSnapshot const>>(
          (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)&_Count,
          v40,
          (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&_Tmp);
        if ( _Tmp._Rep )
          std::_Ref_count_base::_Decref(_Tmp._Rep);
      }
      else
      {
        for ( j = 1LL; j; --j )
          std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_back(
            this,
            (const std::shared_ptr<IUIElementSnapshot const > *)a4);
        v26 = this->_Myproxy;
        Myoff = this->_Myoff;
        _Count = (unsigned __int64)v26;
        v27 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Count,
                &v52,
                v7);
        std::_Iterator_base12::operator=(&_Mid, v27);
        v28 = v27->_Myoff;
        _Mid._Myoff = v28;
        v29 = (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+((std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Mid, &result, 0LL);
        _Count = 0LL;
        std::_Iterator_base12::operator=((std::_Iterator_base12 *)&_Count, &_Mid);
        Myoff = v28;
        std::fill<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::shared_ptr<IUIElementSnapshot const>>(
          (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)&_Count,
          v29,
          a4);
      }
    }
    catch ( ... )
    {
      v42 = _Oldsize;
      while ( v42 < this->_Mysize )
        std::deque<std::shared_ptr<IUIElementSnapshot const>>::pop_back(this);
      throw;
    }
  }
  else
  {
    try
    {
      v9 = 1LL;
      if ( v7 )
      {
        while ( 1 )
        {
          v15 = this->_Myproxy;
          Myoff = this->_Myoff;
          _Count = (unsigned __int64)v15;
          if ( !v9 )
            break;
          v16 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                  (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Count,
                  &result,
                  0LL);
          v17 = v16->_Myproxy;
          if ( v16->_Myproxy )
            v17 = (std::_Container_proxy *)v17->_Mycont;
          std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_front(
            this,
            *((const std::shared_ptr<IUIElementSnapshot const > **)&v17->_Myfirstiter->_Myproxy
            + (v16->_Myoff & ((unsigned __int64)&v17[1]._Mycont[-1]._Myproxy + 7))));
          --v9;
        }
        v18 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Count,
                &result,
                1LL);
        std::_Iterator_base12::operator=(&_Mid, v18);
        v19 = v18->_Myoff;
        _Mid._Myoff = v19;
        std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
          (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&_Tmp,
          a4);
        v50 = &v51;
        _Count = 0LL;
        std::_Iterator_base12::operator=((std::_Iterator_base12 *)&_Count, &_Mid);
        Myoff = v19;
        v20 = (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+((std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Mid, &v51, v7);
        v21 = (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+((std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Mid, &result, 1LL);
        std::_Move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>>(
          (std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *)&v52,
          v21,
          v20,
          (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)&_Count);
        v22 = this->_Myoff;
        *((_QWORD *)&_Count + 1) = 0LL;
        *(_QWORD *)&_Count = this->_Myproxy;
        Myoff = v22;
        v23 = (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+((std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Mid, &result, v7);
        v24 = (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+((std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Count, &v51, v7);
        std::fill<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::shared_ptr<IUIElementSnapshot const>>(
          v24,
          v23,
          (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&_Tmp);
        if ( _Tmp._Rep )
          std::_Ref_count_base::_Decref(_Tmp._Rep);
      }
      else
      {
        for ( k = 1LL; k; --k )
          std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_front(
            this,
            (const std::shared_ptr<IUIElementSnapshot const > *)a4);
        v11 = this->_Myproxy;
        Myoff = this->_Myoff;
        _Count = (unsigned __int64)v11;
        v12 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Count,
                &result,
                1LL);
        std::_Iterator_base12::operator=(&_Mid, v12);
        v13 = v12->_Myoff;
        _Mid._Myoff = v13;
        v14 = (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+((std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Mid, (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&_Count, 0LL);
        _Tmp = 0LL;
        std::_Iterator_base12::operator=((std::_Iterator_base12 *)&_Tmp, &_Mid);
        v49 = v13;
        std::fill<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::shared_ptr<IUIElementSnapshot const>>(
          (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)&_Tmp,
          v14,
          a4);
      }
    }
    catch ( ... )
    {
      v41 = _Oldsize;
      while ( v41 < this->_Mysize )
        std::deque<std::shared_ptr<IUIElementSnapshot const>>::pop_front(this);
      throw;
    }
  }
}
