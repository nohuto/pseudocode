/*
 * XREFs of ?Save@CINIPropSetStg@@UEAAJPEBGH@Z @ 0x1803859C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Load@CINIPropSetStg@@UEAAJPEBGK@Z @ 0x180385520 (-Load@CINIPropSetStg@@UEAAJPEBGK@Z.c)
 */

__int64 __fastcall CINIPropSetStg::Save(CINIPropSetStg *this, const unsigned __int16 *a2, int a3)
{
  const WCHAR *v5; // rcx
  unsigned int v7; // ebx

  v5 = (const WCHAR *)*((_QWORD *)this + 6);
  v7 = -2147467259;
  if ( v5 )
  {
    if ( !StrCmpIW(v5, a2) )
      return 0;
    if ( CopyFileW(*((LPCWSTR *)this + 6), a2, 0) )
    {
      if ( a3 )
      {
        LocalFree(*((HLOCAL *)this + 6));
        *((_QWORD *)this + 6) = 0LL;
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
        return (unsigned int)CINIPropSetStg::Load(this, a2, *((_DWORD *)this + 9));
      }
      return 0;
    }
  }
  return v7;
}
