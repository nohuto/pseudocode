/*
 * XREFs of ??_GMetadataLayout@@UEAAPEAXI@Z @ 0x1800FCE30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1MetadataLayout@@UEAA@XZ @ 0x1800FD6CC (--1MetadataLayout@@UEAA@XZ.c)
 */

MetadataLayout *__fastcall MetadataLayout::`scalar deleting destructor'(MetadataLayout *this, char a2)
{
  MetadataLayout::~MetadataLayout(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
