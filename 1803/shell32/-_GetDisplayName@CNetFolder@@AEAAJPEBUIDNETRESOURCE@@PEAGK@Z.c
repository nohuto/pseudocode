/*
 * XREFs of ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180321DE8
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18031F6A0 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18031FF70 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x1801C7DA4 (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 *     SHGetComputerDisplayName @ 0x1801FFB50 (SHGetComputerDisplayName.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180321554 (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1803217AC (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180322960 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

signed int __fastcall CNetFolder::_GetDisplayName(
        CNetFolder *this,
        const struct IDNETRESOURCE *a2,
        unsigned __int16 *a3)
{
  char *v6; // rax
  unsigned int v8; // r9d
  const unsigned __int16 *Provider; // rax
  unsigned __int64 v10; // [rsp+20h] [rbp-468h]
  int v11[4]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v13[264]; // [rsp+250h] [rbp-238h] BYREF

  if ( (*((_BYTE *)a2 + 2) & 0xF) == 2 )
  {
    CNetFolder::_CopyResName(a2, v13);
    CNetFolder::_CopyComment(a2, v12);
    v6 = (char *)SkipServerSlashes(v13);
    LODWORD(v10) = 260;
    return SHGetComputerDisplayName(v6, (char *)v12, 0, a3, v10);
  }
  else
  {
    CNetFolder::_CopyResName(a2, a3);
    if ( (*((_BYTE *)a2 + 4) & 0x20) != 0 )
    {
      CNetFolder::_CopyComment(a2, a3);
    }
    else if ( (unsigned __int8)((*((_BYTE *)a2 + 2) & 0xF) - 6) > 1u )
    {
      Provider = CNetFolder::_GetProvider(this, a2, v13, v8);
      if ( Provider )
      {
        v11[0] = 260;
        if ( !(unsigned int)((__int64 (__fastcall *)(const unsigned __int16 *, unsigned __int16 *, unsigned __int16 *, int *, int, int))WNetFormatNetworkNameW)(
                              Provider,
                              a3,
                              v12,
                              v11,
                              18,
                              12) )
          StringCchCopyW((char *)a3, 260LL, (char *)v12);
      }
    }
    return *a3 == 0 ? 0x80004005 : 0;
  }
}
