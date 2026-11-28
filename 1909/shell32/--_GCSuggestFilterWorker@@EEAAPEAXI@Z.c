/*
 * XREFs of ??_GCSuggestFilterWorker@@EEAAPEAXI@Z @ 0x180307E08
 * Callers:
 *     ??_ECSuggestFilterWorker@@G7EAAPEAXI@Z @ 0x18011DA60 (--_ECSuggestFilterWorker@@G7EAAPEAXI@Z.c)
 *     ?Release@CSuggestFilterWorker@@UEAAKXZ @ 0x1803086A0 (-Release@CSuggestFilterWorker@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CSuggestFilterWorker@@EEAA@XZ @ 0x180307D38 (--1CSuggestFilterWorker@@EEAA@XZ.c)
 */

CSuggestFilterWorker *__fastcall CSuggestFilterWorker::`scalar deleting destructor'(
        CSuggestFilterWorker *this,
        char a2)
{
  CSuggestFilterWorker::~CSuggestFilterWorker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
