/*
 * XREFs of ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x180115440
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180114F48 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x18001FD98 (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x18001FE70 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

HSTRING **__fastcall std::vector<ShellExperienceView>::erase(HSTRING **a1, HSTRING **a2, HSTRING *a3, __int64 a4)
{
  HSTRING *v4; // rdi
  __int64 v5; // rbp
  HSTRING *v9; // r14
  HSTRING *v10; // r14
  HSTRING *i; // rbp
  HSTRING **result; // rax

  v4 = *a1;
  v5 = a4;
  if ( a3 == *a1 )
  {
    v9 = a1[1];
    if ( (HSTRING *)a4 == v9 )
    {
      if ( v4 != v9 )
      {
        do
        {
          ShellExperienceView::~ShellExperienceView(v4);
          v4 += 3;
        }
        while ( v4 != v9 );
        v4 = *a1;
      }
LABEL_12:
      a1[1] = v4;
      goto LABEL_13;
    }
  }
  if ( a3 != (HSTRING *)a4 )
  {
    v10 = a1[1];
    v4 = a3;
    if ( (HSTRING *)a4 != v10 )
    {
      do
      {
        ShellExperienceView::operator=((__int64)v4, v5);
        v4 += 3;
        v5 += 24LL;
      }
      while ( (HSTRING *)v5 != v10 );
      v10 = a1[1];
    }
    for ( i = v4; i != v10; i += 3 )
      ShellExperienceView::~ShellExperienceView(i);
    goto LABEL_12;
  }
LABEL_13:
  result = a2;
  *a2 = a3;
  return result;
}
