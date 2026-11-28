/*
 * XREFs of ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z @ 0x1801A1CBC
 * Callers:
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z @ 0x1803B6338 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z @ 0x1800D59F0 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z.c)
 */

const struct _HIDDENITEMID *__fastcall ILFindHiddenIDOn(const ITEMIDLIST *a1)
{
  const struct _HIDDENITEMID *HiddenID; // rdx
  const struct _ITEMIDLIST *ID; // rbx
  unsigned __int64 v3; // rbx
  const struct _HIDDENITEMID *v4; // rcx
  unsigned __int16 *v5; // r8

  HiddenID = 0LL;
  if ( a1 )
  {
    if ( a1->mkid.cb )
    {
      ID = ILFindLastID(a1);
      HiddenID = ILFindFirstHiddenID(ID);
      v3 = (unsigned __int64)ID + ID->mkid.cb;
      if ( HiddenID )
      {
        do
        {
          if ( *((_DWORD *)HiddenID + 1) == -1091633112 )
            break;
          v4 = 0LL;
          if ( (unsigned __int64)HiddenID + 8 <= v3 )
          {
            v5 = (unsigned __int16 *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
            if ( (unsigned __int64)v5 <= v3 )
            {
              v4 = (const struct _HIDDENITEMID *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
              if ( v5 == (unsigned __int16 *)v3
                || (unsigned __int64)(v5 + 4) > v3
                || HIWORD(*((_DWORD *)v5 + 1)) != 0xBEEF
                || (unsigned __int64)v5 + *v5 > v3
                || v5 < (unsigned __int16 *)HiddenID + 4 )
              {
                v4 = 0LL;
              }
            }
          }
          HiddenID = v4;
        }
        while ( v4 );
      }
    }
  }
  return HiddenID;
}
