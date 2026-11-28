/*
 * XREFs of ??_GMetadataLayout@@UEAAPEAXI@Z @ 0x1800F4220
 * Callers:
 *     <none>
 * Callees:
 *     ??1MetadataLayout@@UEAA@XZ @ 0x1800F4ABC (--1MetadataLayout@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

MetadataLayout *__fastcall MetadataLayout::`scalar deleting destructor'(MetadataLayout *this, char a2)
{
  MetadataLayout::~MetadataLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x58uLL);
  return this;
}
