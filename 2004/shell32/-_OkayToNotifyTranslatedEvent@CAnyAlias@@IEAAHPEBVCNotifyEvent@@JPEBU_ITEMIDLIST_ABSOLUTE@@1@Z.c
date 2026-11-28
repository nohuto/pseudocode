/*
 * XREFs of ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1802802B4
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180069B70 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180063E80 (ILIsEqual.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18009F268 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 */

__int64 __fastcall CAnyAlias::_OkayToNotifyTranslatedEvent(
        CAnyAlias *this,
        const struct CNotifyEvent *a2,
        int a3,
        const ITEMIDLIST *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( *((_DWORD *)this + 28)
    && *((_DWORD *)this + 30) == 5
    && (*(_DWORD *)a2 == 0x20000 || *(_DWORD *)a2 == 16)
    && ILIsEqual(a4, *((LPCITEMIDLIST *)this + 11)) )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)a2 + 7) & 0x4000) == 0
    || a3 != *(_DWORD *)a2
    || (!a4
     || !(unsigned int)ILIsParentIncludingHidden(
                         *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
                         (const struct _ITEMIDLIST_ABSOLUTE *)a4,
                         0))
    && (!a5 || !(unsigned int)ILIsParentIncludingHidden(*((const struct _ITEMIDLIST_ABSOLUTE **)this + 1), a5, 0)) )
  {
    return 1;
  }
  return v5;
}
