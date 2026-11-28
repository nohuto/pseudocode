/*
 * XREFs of ??$_Unguarded_partition@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18024AE28
 * Callers:
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x18024AC60 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180203B1C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Median@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18024A9E0 (--$_Median@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$basic.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x180258550 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

std::pair<std::wstring *,std::wstring *> *__fastcall std::_Unguarded_partition<std::wstring *>(
        std::pair<std::wstring *,std::wstring *> *result,
        std::wstring *_First,
        std::wstring *_Last)
{
  std::wstring *v5; // rbx
  std::wstring *v6; // rdi
  unsigned __int64 v7; // rsi
  std::wstring *v8; // rsi
  std::wstring *v9; // rbp
  std::wstring *v10; // r14
  unsigned __int64 Mysize; // rcx
  unsigned __int64 Myres; // rcx
  bool v13; // zf
  std::wstring *v14; // r14
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  std::wstring *v19; // r14
  std::wstring *v20; // r13
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  std::pair<std::wstring *,std::wstring *> *v29; // rax

  v5 = &_First[(_Last - _First) / 2];
  std::_Median<std::wstring *>(_First, v5, _Last - 1);
  v6 = v5 + 1;
  if ( _First < v5 )
  {
    do
    {
      v7 = (unsigned __int64)&v5[-1];
      if ( (int)std::wstring::compare(v5 - 1, v5) < 0 )
        break;
      if ( (int)std::wstring::compare(v5, v5 - 1) < 0 )
        break;
      --v5;
    }
    while ( (unsigned __int64)_First < v7 );
  }
  while ( v6 < _Last && (int)std::wstring::compare(v6, v5) >= 0 && (int)std::wstring::compare(v5, v6) >= 0 )
    ++v6;
  v8 = v6;
  v9 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( v8 < _Last )
      {
        if ( (int)std::wstring::compare(v5, v8) < 0 )
          goto LABEL_15;
        if ( (int)std::wstring::compare(v8, v5) < 0 )
          break;
        v10 = v6++;
        if ( v10 != v8 )
        {
          std::wstring::_Swap_bx(v10, v8);
          Mysize = v10->_Mysize;
          v10->_Mysize = v8->_Mysize;
          v8->_Mysize = Mysize;
          Myres = v10->_Myres;
          v10->_Myres = v8->_Myres;
          v8->_Myres = Myres;
        }
LABEL_15:
        ++v8;
      }
      v13 = v9 == _First;
      if ( v9 > _First )
      {
        v14 = v9 - 1;
        do
        {
          if ( (int)std::wstring::compare(v14, v5) >= 0 )
          {
            if ( (int)std::wstring::compare(v5, v14) < 0 )
              break;
            if ( --v5 != v14 )
            {
              std::wstring::_Swap_bx(v5, v14);
              v15 = v5->_Mysize;
              v5->_Mysize = v14->_Mysize;
              v14->_Mysize = v15;
              v16 = v5->_Myres;
              v5->_Myres = v14->_Myres;
              v14->_Myres = v16;
            }
          }
          --v9;
          --v14;
        }
        while ( _First < v9 );
        v13 = v9 == _First;
      }
      if ( v13 )
        break;
      --v9;
      if ( v8 != _Last )
      {
        if ( v8 != v9 )
        {
          std::wstring::_Swap_bx(v8, v9);
          v27 = v8->_Mysize;
          v8->_Mysize = v9->_Mysize;
          v9->_Mysize = v27;
          v28 = v8->_Myres;
          v8->_Myres = v9->_Myres;
          v9->_Myres = v28;
        }
        goto LABEL_15;
      }
      if ( v9 != --v5 )
      {
        std::wstring::_Swap_bx(v9, v5);
        v23 = v9->_Mysize;
        v9->_Mysize = v5->_Mysize;
        v5->_Mysize = v23;
        v24 = v9->_Myres;
        v9->_Myres = v5->_Myres;
        v5->_Myres = v24;
      }
      if ( v5 != --v6 )
      {
        std::wstring::_Swap_bx(v5, v6);
        v25 = v5->_Mysize;
        v5->_Mysize = v6->_Mysize;
        v6->_Mysize = v25;
        v26 = v5->_Myres;
        v5->_Myres = v6->_Myres;
        v6->_Myres = v26;
      }
    }
    if ( v8 == _Last )
      break;
    if ( v6 != v8 && v5 != v6 )
    {
      std::wstring::_Swap_bx(v5, v6);
      v17 = v5->_Mysize;
      v5->_Mysize = v6->_Mysize;
      v6->_Mysize = v17;
      v18 = v5->_Myres;
      v5->_Myres = v6->_Myres;
      v6->_Myres = v18;
    }
    v19 = v8;
    v20 = v5++;
    ++v8;
    ++v6;
    if ( v20 != v19 )
    {
      std::wstring::_Swap_bx(v20, v19);
      v21 = v20->_Mysize;
      v20->_Mysize = v19->_Mysize;
      v19->_Mysize = v21;
      v22 = v20->_Myres;
      v20->_Myres = v19->_Myres;
      v19->_Myres = v22;
    }
  }
  v29 = result;
  result->first = v5;
  result->second = v6;
  return v29;
}
