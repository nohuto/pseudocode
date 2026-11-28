/*
 * XREFs of ?erase@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x1801519E8
 * Callers:
 *     ?resize@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAX_K@Z @ 0x180151668 (-resize@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$al.c)
 * Callees:
 *     <none>
 */

LPVOID **__fastcall std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::erase(
        LPVOID **a1,
        LPVOID **a2,
        LPVOID *a3,
        LPVOID *a4)
{
  LPVOID *v4; // rdi
  LPVOID *v8; // rbp
  LPVOID *v9; // rbp
  LPVOID *v10; // r15
  _QWORD *v11; // rdi
  char *v12; // r12
  void *v13; // rax
  LPVOID *i; // rdi
  LPVOID **result; // rax

  v4 = *a1;
  if ( a3 == *a1 && (v8 = a1[1], a4 == v8) )
  {
    if ( v4 != v8 )
    {
      do
      {
        if ( *v4 )
        {
          CoTaskMemFree(*v4);
          *v4 = 0LL;
        }
        v4[1] = 0LL;
        v4[2] = 0LL;
        v4 += 3;
      }
      while ( v4 != v8 );
      v4 = *a1;
    }
    a1[1] = v4;
  }
  else if ( a3 != a4 )
  {
    v9 = a1[1];
    v10 = a3;
    if ( a4 != v9 )
    {
      v11 = a4 + 1;
      v12 = (char *)((char *)a3 - (char *)a4);
      do
      {
        if ( *v10 )
        {
          CoTaskMemFree(*v10);
          *v10 = 0LL;
        }
        *(_QWORD *)((char *)v11 + (_QWORD)v12) = 0LL;
        *(_QWORD *)((char *)v11 + (_QWORD)v12 + 8) = 0LL;
        *(_QWORD *)((char *)v11 + (_QWORD)v12) = *v11;
        *(_QWORD *)((char *)v11 + (_QWORD)v12 + 8) = v11[1];
        v13 = (void *)*(v11 - 1);
        *(v11 - 1) = 0LL;
        v11[1] = 0LL;
        *v11 = 0LL;
        v11 += 3;
        *v10 = v13;
        v10 += 3;
      }
      while ( v11 - 1 != v9 );
      v9 = a1[1];
    }
    for ( i = v10; i != v9; i += 3 )
    {
      if ( *i )
      {
        CoTaskMemFree(*i);
        *i = 0LL;
      }
      i[1] = 0LL;
      i[2] = 0LL;
    }
    a1[1] = v10;
  }
  result = a2;
  *a2 = a3;
  return result;
}
