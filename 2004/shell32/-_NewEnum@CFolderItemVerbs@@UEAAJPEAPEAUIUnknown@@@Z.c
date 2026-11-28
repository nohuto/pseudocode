/*
 * XREFs of ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180529E00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z @ 0x1805286D4 (--0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z.c)
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x180529990 (-Release@CEnumFolderItemVerbs@@UEAAKXZ.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18052E8CC (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolderItemVerbs::_NewEnum(CFolderItemVerbs *this, struct IUnknown **a2)
{
  HRESULT v5; // ebx
  CEnumFolderItemVerbs *v6; // rax
  CEnumFolderItemVerbs *v7; // rbp

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v5 = -2147024882;
    v6 = (CEnumFolderItemVerbs *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
      v7 = CEnumFolderItemVerbs::CEnumFolderItemVerbs(v6, this);
    else
      v7 = 0LL;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805AF5E0, &GUID_00000000_0000_0000_c000_000000000046, (void **)a2);
      CEnumFolderItemVerbs::Release(v7);
      if ( v5 >= 0 )
      {
        if ( *((_DWORD *)this + 4) )
          return (unsigned int)MakeSafeForScripting(a2);
      }
    }
  }
  return (unsigned int)v5;
}
