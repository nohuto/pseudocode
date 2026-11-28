/*
 * XREFs of ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x18000CC34
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000CB60 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x18004A69C (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x18004A768 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

ShellExperienceView **__fastcall std::vector<ShellExperienceView>::erase(
        ShellExperienceView **a1,
        ShellExperienceView **a2,
        ShellExperienceView *a3,
        ShellExperienceView *a4)
{
  ShellExperienceView *v4; // rdi
  ShellExperienceView *v5; // rbp
  ShellExperienceView *v9; // r14
  ShellExperienceView *i; // rbp
  ShellExperienceView **result; // rax
  ShellExperienceView *v12; // r14

  v4 = *a1;
  v5 = a4;
  if ( a3 == *a1 )
  {
    v12 = a1[1];
    if ( a4 == v12 )
    {
      if ( v4 != v12 )
      {
        do
        {
          ShellExperienceView::~ShellExperienceView(v4);
          v4 = (ShellExperienceView *)((char *)v4 + 24);
        }
        while ( v4 != v12 );
        v4 = *a1;
      }
LABEL_6:
      a1[1] = v4;
      goto LABEL_7;
    }
  }
  if ( a3 != a4 )
  {
    v9 = a1[1];
    v4 = a3;
    if ( a4 != v9 )
    {
      do
      {
        ShellExperienceView::operator=(v4, v5);
        v4 = (ShellExperienceView *)((char *)v4 + 24);
        v5 = (ShellExperienceView *)((char *)v5 + 24);
      }
      while ( v5 != v9 );
      v9 = a1[1];
    }
    for ( i = v4; i != v9; i = (ShellExperienceView *)((char *)i + 24) )
      ShellExperienceView::~ShellExperienceView(i);
    goto LABEL_6;
  }
LABEL_7:
  result = a2;
  *a2 = a3;
  return result;
}
