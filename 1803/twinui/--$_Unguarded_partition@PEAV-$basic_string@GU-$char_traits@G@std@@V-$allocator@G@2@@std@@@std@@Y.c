/*
 * XREFs of ??$_Unguarded_partition@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1801C6B40
 * Callers:
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x1801C6980 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180190F3C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Median@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1801C68CC (--$_Median@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$basic.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1801CE3F8 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

char **__fastcall std::_Unguarded_partition<std::wstring *>(char **a1, char *a2, char *a3)
{
  char *v5; // rbx
  char *v6; // rdi
  char *v7; // rsi
  char *v8; // rsi
  char *v9; // rbp
  char *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  bool v13; // zf
  char *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  char *v19; // r14
  char *v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  char **result; // rax

  v5 = &a2[32 * (((a3 - a2) >> 5) / 2)];
  std::_Median<std::wstring *>(a2, v5, a3 - 32);
  v6 = v5 + 32;
  if ( a2 < v5 )
  {
    do
    {
      v7 = v5 - 32;
      if ( (int)std::wstring::compare((__int64)(v5 - 32), v5) < 0 )
        break;
      if ( (int)std::wstring::compare((__int64)v5, (_QWORD *)v5 - 4) < 0 )
        break;
      v5 -= 32;
    }
    while ( a2 < v7 );
  }
  while ( v6 < a3
       && (int)std::wstring::compare((__int64)v6, v5) >= 0
       && (int)std::wstring::compare((__int64)v5, v6) >= 0 )
    v6 += 32;
  v8 = v6;
  v9 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( v8 < a3 )
      {
        if ( (int)std::wstring::compare((__int64)v5, v8) < 0 )
          goto LABEL_15;
        if ( (int)std::wstring::compare((__int64)v8, v5) < 0 )
          break;
        v10 = v6;
        v6 += 32;
        if ( v10 != v8 )
        {
          std::wstring::_Swap_bx(v10, v8);
          v11 = *((_QWORD *)v10 + 2);
          *((_QWORD *)v10 + 2) = *((_QWORD *)v8 + 2);
          *((_QWORD *)v8 + 2) = v11;
          v12 = *((_QWORD *)v10 + 3);
          *((_QWORD *)v10 + 3) = *((_QWORD *)v8 + 3);
          *((_QWORD *)v8 + 3) = v12;
        }
LABEL_15:
        v8 += 32;
      }
      v13 = v9 == a2;
      if ( v9 > a2 )
      {
        v14 = v9 - 32;
        do
        {
          if ( (int)std::wstring::compare((__int64)v14, v5) >= 0 )
          {
            if ( (int)std::wstring::compare((__int64)v5, v14) < 0 )
              break;
            v5 -= 32;
            if ( v5 != v14 )
            {
              std::wstring::_Swap_bx(v5, v14);
              v15 = *((_QWORD *)v5 + 2);
              *((_QWORD *)v5 + 2) = *((_QWORD *)v14 + 2);
              *((_QWORD *)v14 + 2) = v15;
              v16 = *((_QWORD *)v5 + 3);
              *((_QWORD *)v5 + 3) = *((_QWORD *)v14 + 3);
              *((_QWORD *)v14 + 3) = v16;
            }
          }
          v9 -= 32;
          v14 -= 32;
        }
        while ( a2 < v9 );
        v13 = v9 == a2;
      }
      if ( v13 )
        break;
      v9 -= 32;
      if ( v8 != a3 )
      {
        if ( v8 != v9 )
        {
          std::wstring::_Swap_bx(v8, v9);
          v27 = *((_QWORD *)v8 + 2);
          *((_QWORD *)v8 + 2) = *((_QWORD *)v9 + 2);
          *((_QWORD *)v9 + 2) = v27;
          v28 = *((_QWORD *)v8 + 3);
          *((_QWORD *)v8 + 3) = *((_QWORD *)v9 + 3);
          *((_QWORD *)v9 + 3) = v28;
        }
        goto LABEL_15;
      }
      v5 -= 32;
      if ( v9 != v5 )
      {
        std::wstring::_Swap_bx(v9, v5);
        v23 = *((_QWORD *)v9 + 2);
        *((_QWORD *)v9 + 2) = *((_QWORD *)v5 + 2);
        *((_QWORD *)v5 + 2) = v23;
        v24 = *((_QWORD *)v9 + 3);
        *((_QWORD *)v9 + 3) = *((_QWORD *)v5 + 3);
        *((_QWORD *)v5 + 3) = v24;
      }
      v6 -= 32;
      if ( v5 != v6 )
      {
        std::wstring::_Swap_bx(v5, v6);
        v25 = *((_QWORD *)v5 + 2);
        *((_QWORD *)v5 + 2) = *((_QWORD *)v6 + 2);
        *((_QWORD *)v6 + 2) = v25;
        v26 = *((_QWORD *)v5 + 3);
        *((_QWORD *)v5 + 3) = *((_QWORD *)v6 + 3);
        *((_QWORD *)v6 + 3) = v26;
      }
    }
    if ( v8 == a3 )
      break;
    if ( v6 != v8 && v5 != v6 )
    {
      std::wstring::_Swap_bx(v5, v6);
      v17 = *((_QWORD *)v5 + 2);
      *((_QWORD *)v5 + 2) = *((_QWORD *)v6 + 2);
      *((_QWORD *)v6 + 2) = v17;
      v18 = *((_QWORD *)v5 + 3);
      *((_QWORD *)v5 + 3) = *((_QWORD *)v6 + 3);
      *((_QWORD *)v6 + 3) = v18;
    }
    v19 = v8;
    v20 = v5;
    v5 += 32;
    v8 += 32;
    v6 += 32;
    if ( v20 != v19 )
    {
      std::wstring::_Swap_bx(v20, v19);
      v21 = *((_QWORD *)v20 + 2);
      *((_QWORD *)v20 + 2) = *((_QWORD *)v19 + 2);
      *((_QWORD *)v19 + 2) = v21;
      v22 = *((_QWORD *)v20 + 3);
      *((_QWORD *)v20 + 3) = *((_QWORD *)v19 + 3);
      *((_QWORD *)v19 + 3) = v22;
    }
  }
  result = a1;
  *a1 = v5;
  a1[1] = v6;
  return result;
}
