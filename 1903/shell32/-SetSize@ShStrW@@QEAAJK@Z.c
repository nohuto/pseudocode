/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x1800D3EC0
 * Callers:
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x1800D3E38 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x18030B1B8 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804E68D8 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1804E6980 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1804E6AF4 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180035D90 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800D3F08 (-Reset@ShStrW@@QEAAXXZ.c)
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
