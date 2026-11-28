/*
 * XREFs of ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x180168B10
 * Callers:
 *     <none>
 * Callees:
 *     _Wcsxfrm @ 0x18001C1D0 (_Wcsxfrm.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180168954 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=1
wchar_t *__fastcall std::collate<unsigned short>::do_transform(
        const _Collvec *a1,
        wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  size_t v8; // rax
  unsigned __int64 v9; // rcx
  const _Collvec *v10; // rdi
  wchar_t *v11; // rcx
  wchar_t *v12; // rax
  wchar_t *v13; // rcx
  wchar_t *v14; // rcx

  *((_QWORD *)a2 + 3) = 7LL;
  *((_QWORD *)a2 + 2) = 0LL;
  *a2 = 0;
  v8 = a4 - a3;
  if ( v8 )
  {
    v9 = 0LL;
    v10 = a1 + 1;
    do
    {
      if ( v8 > v9 )
      {
        std::wstring::append(a2, v8 - v9, 0);
      }
      else
      {
        *((_QWORD *)a2 + 2) = v8;
        if ( *((_QWORD *)a2 + 3) < 8uLL )
          v11 = a2;
        else
          v11 = *(wchar_t **)a2;
        v11[v8] = 0;
      }
      if ( *((_QWORD *)a2 + 3) < 8uLL )
        v12 = a2;
      else
        v12 = *(wchar_t **)a2;
      if ( *((_QWORD *)a2 + 3) < 8uLL )
        v13 = a2;
      else
        v13 = *(wchar_t **)a2;
      v8 = Wcsxfrm(v13, &v12[*((_QWORD *)a2 + 2)], a3, a4, v10);
      v9 = *((_QWORD *)a2 + 2);
    }
    while ( v8 > v9 && v8 );
  }
  if ( v8 > *((_QWORD *)a2 + 2) )
  {
    std::wstring::append(a2, v8 - *((_QWORD *)a2 + 2), 0);
  }
  else
  {
    *((_QWORD *)a2 + 2) = v8;
    if ( *((_QWORD *)a2 + 3) < 8uLL )
      v14 = a2;
    else
      v14 = *(wchar_t **)a2;
    v14[v8] = 0;
  }
  return a2;
}
