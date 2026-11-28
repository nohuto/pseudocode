/*
 * XREFs of ?GetIDList@FileSystemInterruptSource@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002DA20
 * Callers:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 * Callees:
 *     ILClone @ 0x18003A120 (ILClone.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FileSystemInterruptSource::GetIDList(
        FileSystemInterruptSource *this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const ITEMIDLIST *v2; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v4; // rax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    v4 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(v2);
    *a2 = v4;
    v5 = v4 == 0LL ? 0x8007000E : 0;
    if ( v4 )
      return 0LL;
    v7 = 857LL;
  }
  else
  {
    v5 = -2147418113;
    v7 = 856LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)v5,
    v8);
  return v5;
}
