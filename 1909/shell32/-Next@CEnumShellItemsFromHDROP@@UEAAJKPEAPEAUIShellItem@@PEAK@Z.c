/*
 * XREFs of ?Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z @ 0x1801EE970
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromParsingName @ 0x18008F050 (SHCreateItemFromParsingName.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CEnumShellItemsFromHDROP::Next(
        CEnumShellItemsFromHDROP *this,
        unsigned int a2,
        struct IShellItem **a3,
        unsigned int *a4)
{
  const WCHAR *v8; // rcx
  HRESULT v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax

  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return 2147942487LL;
  }
  v8 = (const WCHAR *)*((_QWORD *)this + 3);
  v9 = 0;
  v10 = 0LL;
  do
  {
    if ( !*v8 || (unsigned int)v10 >= a2 )
      break;
    v9 = SHCreateItemFromParsingName(v8, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&a3[v10]);
    if ( v9 >= 0 )
      v10 = (unsigned int)(v10 + 1);
    v11 = *((_QWORD *)this + 3);
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)(v11 + 2 * v12) );
    v8 = (const WCHAR *)(v11 + 2 * v12 + 2);
    *((_QWORD *)this + 3) = v8;
  }
  while ( v9 >= 0 );
  if ( v9 < 0 )
  {
    if ( (_DWORD)v10 )
    {
      do
      {
        SafeRelease<IUpdatableItemSet>((__int64 *)a3++);
        --v10;
      }
      while ( v10 );
    }
  }
  else
  {
    if ( a4 )
      *a4 = v10;
    return v10 != a2;
  }
  return (unsigned int)v9;
}
