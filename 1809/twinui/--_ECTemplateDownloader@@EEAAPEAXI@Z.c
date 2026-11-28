/*
 * XREFs of ??_ECTemplateDownloader@@EEAAPEAXI@Z @ 0x18019AFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTemplateDownloader@@EEAA@XZ @ 0x18019A7F4 (--1CTemplateDownloader@@EEAA@XZ.c)
 */

CTemplateDownloader *__fastcall CTemplateDownloader::`vector deleting destructor'(CTemplateDownloader *this, char a2)
{
  CTemplateDownloader::~CTemplateDownloader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
