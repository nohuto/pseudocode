/*
 * XREFs of ?CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z @ 0x18003A7B8
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18003A174 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_TOC::CountEntries(ARI::DependencyMiniRepository::_TOC *this, int a2)
{
  __int64 result; // rax
  _DWORD *v3; // r9
  __int64 v4; // r8
  unsigned int v5; // ecx
  bool v6; // zf

  result = 0LL;
  v3 = (_DWORD *)((char *)this + 12);
  if ( *((_DWORD *)this + 2) )
  {
    v4 = *((unsigned int *)this + 2);
    do
    {
      v5 = result;
      result = (unsigned int)(result + 1);
      v6 = *v3 == a2;
      v3 += 2;
      if ( !v6 )
        result = v5;
      --v4;
    }
    while ( v4 );
  }
  return result;
}
