/*
 * XREFs of ??_ECImageDownloadTask@@EEAAPEAXI@Z @ 0x18019F1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImageDownloadTask@@EEAA@XZ @ 0x18019EDD0 (--1CImageDownloadTask@@EEAA@XZ.c)
 */

CImageDownloadTask *__fastcall CImageDownloadTask::`vector deleting destructor'(CImageDownloadTask *this, char a2)
{
  CImageDownloadTask::~CImageDownloadTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
