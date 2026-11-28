/*
 * XREFs of ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804213A0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     SHCloneSpecialIDList @ 0x1801AE1C0 (SHCloneSpecialIDList.c)
 *     SHFindComputer @ 0x1801AE930 (SHFindComputer.c)
 *     SHFindFiles @ 0x1801AE9F0 (SHFindFiles.c)
 *     ?GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x180422AD4 (-GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall DDE_FindFolder(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v3; // ebx
  ITEMIDLIST *PIDLFromDDEArgs; // rdi
  const ITEMIDLIST *v5; // rax
  ITEMIDLIST *v6; // rsi
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  pv = 0LL;
  PIDLFromDDEArgs = (ITEMIDLIST *)GetPIDLFromDDEArgs(a1, a2, 0LL, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( PIDLFromDDEArgs )
  {
    v5 = SHCloneSpecialIDList(0LL, 18, 0);
    v6 = (ITEMIDLIST *)v5;
    if ( v5 && ILIsEqual(v5, PIDLFromDDEArgs) )
      SHFindComputer();
    else
      SHFindFiles(PIDLFromDDEArgs, 0LL);
    CoTaskMemFree(v6);
    CoTaskMemFree(PIDLFromDDEArgs);
    CoTaskMemFree(pv);
    return 1;
  }
  return v3;
}
