/*
 * XREFs of ??_GMetadataLayout@@UEAAPEAXI@Z @ 0x1800F4A90
 * Callers:
 *     <none>
 * Callees:
 *     ??1MetadataLayout@@UEAA@XZ @ 0x1800F532C (--1MetadataLayout@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

MetadataLayout *__fastcall MetadataLayout::`scalar deleting destructor'(MetadataLayout *this, char a2)
{
  MetadataLayout::~MetadataLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x58uLL);
  return this;
}
