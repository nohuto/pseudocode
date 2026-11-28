/*
 * XREFs of ?IsFeaturedApplicationDisabled@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PEAE@Z @ 0x180293B40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180254E90 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AEAAJXZ @ 0x180293A1C (-EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AEAAJXZ.c)
 */

__int64 __fastcall ApplicationDefaultCategoriesImpl::IsFeaturedApplicationDisabled(
        ApplicationDefaultCategoriesImpl *a1,
        int a2,
        bool *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  v5 = ApplicationDefaultCategoriesImpl::EnsureApplicationDefaultsCapability(a1);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *a3 = IsFeaturedApplicationDisabled(a2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      68LL,
      (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
