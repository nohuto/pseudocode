/*
 * XREFs of ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x1804FF4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x1805000F0 (-Release@CEnumFolderItemVerbs@@UEAAKXZ.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180504F0C (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CEnumFolderItemVerbs::Clone(CEnumFolderItemVerbs *this, struct IEnumVARIANT **a2)
{
  HRESULT v4; // edi
  _DWORD *v5; // rbx
  __int64 v6; // rax

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 4);
    v5[4] = 0;
    v5[7] = 0;
    *(_QWORD *)v5 = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
    *((_QWORD *)v5 + 1) = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
    v5[6] = 1;
    *((_QWORD *)v5 + 4) = v6;
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 80));
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v4 = QISearch(v5, &stru_180584AA0, &GUID_00020404_0000_0000_c000_000000000046, (void **)a2);
    CEnumFolderItemVerbs::Release((CEnumFolderItemVerbs *)v5);
    if ( v4 >= 0 )
    {
      if ( *((_DWORD *)this + 4) )
        return (unsigned int)MakeSafeForScripting(a2);
    }
  }
  return (unsigned int)v4;
}
