/*
 * XREFs of ?EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AEAAJXZ @ 0x18023F034
 * Callers:
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x18023EEC0 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@.c)
 *     ?IsFeaturedApplicationDisabled@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PEAE@Z @ 0x18023F100 (-IsFeaturedApplicationDisabled@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCatego.c)
 *     ?SetDefaultApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PEAUHSTRING__@@@Z @ 0x18023F590 (-SetDefaultApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@Appli.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TestHook_EnsureApplicationDefaultsCapability @ 0x18023F640 (TestHook_EnsureApplicationDefaultsCapability.c)
 */

__int64 __fastcall ApplicationDefaultCategoriesImpl::EnsureApplicationDefaultsCapability(
        ApplicationDefaultCategoriesImpl *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = TestHook_EnsureApplicationDefaultsCapability(this);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x53,
    (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
