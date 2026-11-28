/*
 * XREFs of ?_Insert_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@2@_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023AC34
 * Callers:
 *     ?_Construct_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAX_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023A8DC (-_Construct_n@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800B10D4 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800B1164 (--1_Lockit@std@@QEAA@XZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180133570 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@V10@00@Z @ 0x180239D60 (--$_Move@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUIElementSn.c)
 *     ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@V10@00@Z @ 0x180239E54 (--$_Move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUI.c)
 *     ??$fill@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@std@@YAXV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@0AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x18023A038 (--$fill@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUIElementSna.c)
 *     ??4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z @ 0x18023A208 (--4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??G?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18023A258 (--G-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUIElementSnapshot@.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18023A2B8 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUIElementSnapshot@.c)
 *     ?push_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023B508 (-push_back@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$sha_ea_18023B508.c)
 *     ?push_front@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023B5A4 (-push_front@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CB.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Insert_n(
        unsigned __int64 *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 *a4)
{
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  __int64 k; // rsi
  unsigned __int64 v11; // rax
  _QWORD *v12; // rdi
  unsigned __int64 v13; // rdi
  _QWORD *v14; // rbx
  unsigned __int64 v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rsi
  unsigned __int64 v19; // rsi
  _QWORD *v20; // rsi
  _QWORD *v21; // rax
  unsigned __int64 v22; // rcx
  _QWORD *v23; // rdi
  _QWORD *v24; // rax
  __int64 j; // rsi
  unsigned __int64 v26; // rax
  _QWORD *v27; // rbx
  unsigned __int64 v28; // rbx
  _QWORD *v29; // rdi
  __int64 i; // rsi
  unsigned __int64 v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // rbx
  unsigned __int64 v35; // rbx
  _QWORD *v36; // rdi
  _QWORD *v37; // rsi
  _QWORD *v38; // rdi
  _QWORD *v39; // rdi
  unsigned __int64 v40; // rdi
  unsigned __int64 v41; // rdi
  __int128 v42; // [rsp+20h] [rbp-E8h] BYREF
  unsigned __int64 v43; // [rsp+30h] [rbp-D8h]
  __int128 v44; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v45; // [rsp+48h] [rbp-C0h]
  _QWORD *v46; // [rsp+50h] [rbp-B8h]
  _QWORD v47[3]; // [rsp+58h] [rbp-B0h] BYREF
  std::_Ref_count_base *v48[2]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v49; // [rsp+80h] [rbp-88h]
  _QWORD *v50; // [rsp+88h] [rbp-80h]
  _QWORD v51[3]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v52[4]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v53[64]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v55; // [rsp+120h] [rbp+18h] BYREF

  v55 = a3;
  v52[3] = -2LL;
  v44 = 0LL;
  std::_Lockit::_Lockit((std::_Lockit *)&v55, 3);
  std::_Lockit::~_Lockit((std::_Lockit *)&v55);
  v45 = 0LL;
  v7 = *(_QWORD *)(a2 + 16) - a1[3];
  v8 = a1[4] - v7;
  v55 = a1[4];
  if ( v7 >= v8 )
  {
    try
    {
      if ( v8 )
      {
        for ( i = 0LL; ; i = 1LL )
        {
          v31 = *a1;
          v43 = a1[3];
          v42 = v31;
          if ( i )
            break;
          v32 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                  (__int64)&v42,
                  v52,
                  v8 + v7 - 1);
          v33 = (_QWORD *)*v32;
          if ( *v32 )
            v33 = (_QWORD *)*v33;
          std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_back(
            a1,
            *(_QWORD *)(v33[1] + 8 * (v32[2] & (v33[2] - 1LL))));
        }
        v34 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (__int64)&v42,
                v52,
                v7);
        std::_Iterator_base12::operator=(&v44, (_QWORD ***)v34);
        v35 = v34[2];
        v45 = v35;
        std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
          v48,
          a4);
        v46 = v51;
        v36 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (__int64)&v44,
                v52,
                v8);
        v37 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (__int64)&v44,
                v47,
                v8);
        v38 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator-(
                (__int64)v36,
                v51);
        v42 = 0LL;
        std::_Iterator_base12::operator=(&v42, (_QWORD ***)&v44);
        v43 = v35;
        std::_Move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>>(
          (__int64)v53,
          (__int64)&v42,
          (__int64)v38,
          (__int64)v37);
        v39 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (__int64)&v44,
                v47,
                1LL);
        v42 = 0LL;
        std::_Iterator_base12::operator=(&v42, (_QWORD ***)&v44);
        v43 = v35;
        std::fill<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::shared_ptr<IUIElementSnapshot const>>(
          (__int64)&v42,
          (__int64)v39,
          (__int64 *)v48);
        if ( v48[1] )
          std::_Ref_count_base::_Decref(v48[1]);
      }
      else
      {
        for ( j = 1LL; j; --j )
          std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_back(a1, a4);
        v26 = *a1;
        v43 = a1[3];
        v42 = v26;
        v27 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (__int64)&v42,
                v52,
                v7);
        std::_Iterator_base12::operator=(&v44, (_QWORD ***)v27);
        v28 = v27[2];
        v45 = v28;
        v29 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (__int64)&v44,
                v47,
                0LL);
        v42 = 0LL;
        std::_Iterator_base12::operator=(&v42, (_QWORD ***)&v44);
        v43 = v28;
        std::fill<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::shared_ptr<IUIElementSnapshot const>>(
          (__int64)&v42,
          (__int64)v29,
          a4);
      }
    }
    catch ( ... )
    {
      v41 = v55;
      while ( v41 < a1[4] )
        std::deque<std::shared_ptr<IUIElementSnapshot const>>::pop_back(a1);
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
          v15 = *a1;
          v43 = a1[3];
          v42 = v15;
          if ( !v9 )
            break;
          v16 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                  (__int64)&v42,
                  v47,
                  0LL);
          v17 = (_QWORD *)*v16;
          if ( *v16 )
            v17 = (_QWORD *)*v17;
          std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_front(
            a1,
            *(_QWORD *)(v17[1] + 8 * (v16[2] & (v17[2] - 1LL))));
          --v9;
        }
        v18 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (__int64)&v42,
                v47,
                1LL);
        std::_Iterator_base12::operator=(&v44, (_QWORD ***)v18);
        v19 = v18[2];
        v45 = v19;
        std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
          v48,
          a4);
        v50 = v51;
        v42 = 0LL;
        std::_Iterator_base12::operator=(&v42, (_QWORD ***)&v44);
        v43 = v19;
        v20 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (__int64)&v44,
                v51,
                v7);
        v21 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (__int64)&v44,
                v47,
                1LL);
        std::_Move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>>(
          (__int64)v52,
          (__int64)v21,
          (__int64)v20,
          (__int64)&v42);
        v22 = a1[3];
        *((_QWORD *)&v42 + 1) = 0LL;
        *(_QWORD *)&v42 = *a1;
        v43 = v22;
        v23 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (__int64)&v44,
                v47,
                v7);
        v24 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (__int64)&v42,
                v51,
                v7);
        std::fill<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::shared_ptr<IUIElementSnapshot const>>(
          (__int64)v24,
          (__int64)v23,
          (__int64 *)v48);
        if ( v48[1] )
          std::_Ref_count_base::_Decref(v48[1]);
      }
      else
      {
        for ( k = 1LL; k; --k )
          std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_front(a1, a4);
        v11 = *a1;
        v43 = a1[3];
        v42 = v11;
        v12 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (__int64)&v42,
                v47,
                1LL);
        std::_Iterator_base12::operator=(&v44, (_QWORD ***)v12);
        v13 = v12[2];
        v45 = v13;
        v14 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator+(
                (__int64)&v44,
                &v42,
                0LL);
        *(_OWORD *)v48 = 0LL;
        std::_Iterator_base12::operator=(v48, (_QWORD ***)&v44);
        v49 = v13;
        std::fill<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::shared_ptr<IUIElementSnapshot const>>(
          (__int64)v48,
          (__int64)v14,
          a4);
      }
    }
    catch ( ... )
    {
      v40 = v55;
      while ( v40 < a1[4] )
        std::deque<std::shared_ptr<IUIElementSnapshot const>>::pop_front(a1);
      throw;
    }
  }
}
