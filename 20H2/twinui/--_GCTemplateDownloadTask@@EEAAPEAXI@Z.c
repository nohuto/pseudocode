/*
 * XREFs of ??_GCTemplateDownloadTask@@EEAAPEAXI@Z @ 0x18019AF10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTemplateDownloadTask@@EEAA@XZ @ 0x18019A680 (--1CTemplateDownloadTask@@EEAA@XZ.c)
 */

CTemplateDownloadTask *__fastcall CTemplateDownloadTask::`scalar deleting destructor'(
        CTemplateDownloadTask *this,
        char a2)
{
  CTemplateDownloadTask::~CTemplateDownloadTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
