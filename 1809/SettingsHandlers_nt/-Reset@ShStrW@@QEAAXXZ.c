/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x180209E04
 * Callers:
 *     ??1ShStrW@@QEAA@XZ @ 0x180171D44 (--1ShStrW@@QEAA@XZ.c)
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x180176108 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180209E40 (-SetSize@ShStrW@@QEAAJK@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x180019E57 (LocalFree_0.c)
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
    LocalFree_0(v2);
  *(_WORD *)this = 0;
  *((_QWORD *)this + 17) = this;
  *((_DWORD *)this + 36) = 65;
}
