/*
 * XREFs of ?IsChildID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18032DC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x1803315DC (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 */

_BOOL8 __fastcall CMergedFolder::IsChildID(CMergedFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2, int a3)
{
  return CMergedFolder::_IsChildIDInternal((CMergedFolder *)((char *)this - 48), a2, a3, 0LL) == 0;
}
