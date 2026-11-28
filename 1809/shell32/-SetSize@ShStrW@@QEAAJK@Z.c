/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x1800F2030
 * Callers:
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x1800F1FA8 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x180304768 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804E5DE4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1804E5E8C (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1804E6000 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B3EF4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800F2078 (-Reset@ShStrW@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrW::SetSize(ShStrW *this, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int v5; // edi
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 36);
  v3 = 0;
  v5 = v2;
  if ( a2 > v2 )
  {
    do
      v5 *= 4;
    while ( a2 > v5 );
    if ( v5 != v2 )
    {
      v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)this, 64, v5, &v8);
      if ( v3 >= 0 )
      {
        v7 = v8;
        v3 = StringCchCopyW((char *)v8, v5, *((char **)this + 17));
        ShStrW::Reset(this);
        *((_DWORD *)this + 36) = v5;
        *((_QWORD *)this + 17) = v7;
      }
    }
  }
  return (unsigned int)v3;
}
