/*
 * XREFs of ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x180027D58
 * Callers:
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x180027A4C (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x180062F20 (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 */

bool __fastcall CAce::EqualAce(CAce *this, const struct CAce *a2)
{
  bool v4; // cl

  v4 = 0;
  if ( a2 && *((int *)a2 + 7) < 0 && *((int *)this + 7) < 0 )
  {
    v4 = EqualSid(*((PSID *)a2 + 1), *((PSID *)this + 1))
      && *((_DWORD *)a2 + 7) == *((_DWORD *)this + 7)
      && *((_DWORD *)a2 + 1) == *((_DWORD *)this + 1)
      && *((_BYTE *)a2 + 1) == *((_BYTE *)this + 1)
      && *(_BYTE *)a2 == *(_BYTE *)this
      && *((_DWORD *)a2 + 6) == *((_DWORD *)this + 6);
    if ( *((_QWORD *)this + 2) != 0LL && v4 )
      return memcmp_0(*((const void **)this + 2), *((const void **)a2 + 2), *((unsigned int *)this + 6)) == 0;
  }
  return v4;
}
