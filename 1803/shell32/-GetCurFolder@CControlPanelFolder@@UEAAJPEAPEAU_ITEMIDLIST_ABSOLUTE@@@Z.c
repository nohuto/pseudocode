/*
 * XREFs of ?GetCurFolder@CControlPanelFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003C310
 * Callers:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 * Callees:
 *     ILClone @ 0x18003A120 (ILClone.c)
 */

__int64 __fastcall CControlPanelFolder::GetCurFolder(CControlPanelFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const ITEMIDLIST *v2; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v3; // r8
  __int64 result; // rax

  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 8);
  v3 = 0LL;
  if ( v2 )
  {
    v3 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(v2);
    result = v3 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    result = 1LL;
  }
  *a2 = v3;
  return result;
}
