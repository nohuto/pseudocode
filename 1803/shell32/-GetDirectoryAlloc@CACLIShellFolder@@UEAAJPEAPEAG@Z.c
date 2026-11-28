/*
 * XREFs of ?GetDirectoryAlloc@CACLIShellFolder@@UEAAJPEAPEAG@Z @ 0x1802B9710
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800BB648 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 */

__int64 __fastcall CACLIShellFolder::GetDirectoryAlloc(CACLIShellFolder *this, unsigned __int16 **a2)
{
  const struct _ITEMIDLIST_RELATIVE *v3; // rdx
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v3 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 8);
  if ( !v3 )
  {
    v3 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 7);
    if ( !v3 )
    {
      v4 = -2147418113;
      v5 = 87LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\shell32\\aclisf.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
  }
  v4 = DisplayNameOfAsString(0LL, v3, 0x8000u, a2);
  if ( v4 < 0 )
  {
    v5 = 89LL;
    goto LABEL_4;
  }
  return 0LL;
}
