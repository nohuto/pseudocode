/*
 * XREFs of ?EnumObjects@CLayoutFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180269280
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CLayoutFolderEnum@@UEAAKXZ @ 0x18026A600 (-Release@CLayoutFolderEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CLayoutFolder::EnumObjects(CLayoutFolder *this, HWND a2, __int64 a3, struct IEnumIDList **a4)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  unsigned int v8; // edi

  v6 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    *v6 = &CLayoutFolderEnum::`vftable'{for `IEnumIDList'};
    v6[1] = &CLayoutFolderEnum::`vftable'{for `CObjectWithSite'};
    v6[4] = (char *)this - 40;
    *((_DWORD *)v6 + 6) = 1;
    _InterlockedIncrement((volatile signed __int32 *)this + 12);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = QISearch(v7, &stru_1805073E0, &GUID_000214f2_0000_0000_c000_000000000046, (void **)a4);
    CLayoutFolderEnum::Release((CLayoutFolderEnum *)v7);
  }
  else
  {
    *a4 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v8;
}
