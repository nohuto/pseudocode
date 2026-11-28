/*
 * XREFs of ??_ECTemplateDownloader@@EEAAPEAXI@Z @ 0x1801989A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTemplateDownloader@@EEAA@XZ @ 0x180198188 (--1CTemplateDownloader@@EEAA@XZ.c)
 */

CTemplateDownloader *__fastcall CTemplateDownloader::`vector deleting destructor'(CTemplateDownloader *this, char a2)
{
  CTemplateDownloader::~CTemplateDownloader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
