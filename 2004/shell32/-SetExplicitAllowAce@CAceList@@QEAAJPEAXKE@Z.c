/*
 * XREFs of ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x180256C60
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x180257810 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x1800A66AC (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FAF04 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x180255580 (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z @ 0x1802558E4 (-CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z.c)
 */

__int64 __fastcall CAceList::SetExplicitAllowAce(HDPA *this, void *a2)
{
  HDPA *v2; // rsi
  int appended; // ebx
  PSID *Ace; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  HLOCAL *v9; // rdi
  CAce *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 1;
  appended = 0;
  Ace = CAceList::s_FindAce((__int64)this, this + 1, a2, 4, 0LL);
  v11 = (CAce *)Ace;
  if ( Ace )
  {
    *((_DWORD *)Ace + 1) = 131097;
  }
  else
  {
    appended = CAce::CreateInstance(a2, v6, v7, v8, &v11);
    if ( appended >= 0 )
    {
      v9 = (HLOCAL *)v11;
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v2, v11);
      if ( appended < 0 )
      {
        if ( v9 )
          CAce::`scalar deleting destructor'(v9);
      }
    }
  }
  return (unsigned int)appended;
}
