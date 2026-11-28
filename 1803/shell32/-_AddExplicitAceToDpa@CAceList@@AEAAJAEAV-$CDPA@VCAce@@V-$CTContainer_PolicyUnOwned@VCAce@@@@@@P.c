/*
 * XREFs of ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x180027B08
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180027B68 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 * Callees:
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x180027A4C (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 */

__int64 __fastcall CAceList::_AddExplicitAceToDpa(__int64 a1, HDPA *a2, struct CAce *a3)
{
  CAce *Ace; // rax
  int inserted; // eax
  unsigned int v7; // ecx

  Ace = CAceList::s_FindAce(a1, a2, 0LL, 255, a3);
  if ( Ace )
  {
    if ( a3 )
      *((_DWORD *)Ace + 1) |= *((_DWORD *)a3 + 1);
    return 1;
  }
  else
  {
    inserted = DPA_InsertPtr(*a2, 0x7FFFFFFF, a3);
    v7 = -2147024882;
    if ( inserted != -1 )
      return 0;
  }
  return v7;
}
