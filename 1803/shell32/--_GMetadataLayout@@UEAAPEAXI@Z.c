/*
 * XREFs of ??_GMetadataLayout@@UEAAPEAXI@Z @ 0x180092D00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1MetadataLayout@@UEAA@XZ @ 0x180092CD8 (--1MetadataLayout@@UEAA@XZ.c)
 */

MetadataLayout *__fastcall MetadataLayout::`scalar deleting destructor'(MetadataLayout *this, char a2)
{
  MetadataLayout::~MetadataLayout(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
