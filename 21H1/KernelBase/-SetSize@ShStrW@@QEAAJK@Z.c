/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x18004B964
 * Callers:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004AF34 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BA0C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x18004BC98 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800C7128 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800D96C0 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800261B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003AC18 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004B57C (-Reset@ShStrW@@QEAAXXZ.c)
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
      v8 = 0LL;
      if ( is_mul_ok(v5, 2uLL) )
      {
        v3 = CTLocalAllocPolicy::Alloc(this, (v5 * (unsigned __int128)2uLL) >> 64, 2LL * v5, (void **)&v8);
        if ( v3 >= 0 )
        {
          v7 = v8;
          v3 = StringCchCopyW((char *)v8, v5, *((char **)this + 17));
          ShStrW::Reset(this);
          *((_DWORD *)this + 36) = v5;
          *((_QWORD *)this + 17) = v7;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v3;
}
