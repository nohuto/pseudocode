/*
 * XREFs of ?Release@CFSItemResources@@UEAAKXZ @ 0x180444140
 * Callers:
 *     ?Release@CFSItemResources@@W7EAAKXZ @ 0x180135BD0 (-Release@CFSItemResources@@W7EAAKXZ.c)
 *     ?Release@CFSItemResources@@WBA@EAAKXZ @ 0x180135BE0 (-Release@CFSItemResources@@WBA@EAAKXZ.c)
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x1804403E0 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFSItemResources@@AEAA@XZ @ 0x18043F778 (--1CFSItemResources@@AEAA@XZ.c)
 */

__int64 __fastcall CFSItemResources::Release(CFSItemResources *this)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = (*((_DWORD *)this + 6))-- == 1;
  v3 = *((_DWORD *)this + 6);
  if ( v1 )
  {
    CFSItemResources::~CFSItemResources(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return v3;
}
