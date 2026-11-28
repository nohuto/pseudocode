/*
 * XREFs of ??_EDialogManager@@UEAAPEAXI@Z @ 0x1801D1A58
 * Callers:
 *     ??_EDialogManager@@WCI@EAAPEAXI@Z @ 0x1800CE910 (--_EDialogManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1DialogManager@@UEAA@XZ @ 0x1801D1940 (--1DialogManager@@UEAA@XZ.c)
 */

DialogManager *__fastcall DialogManager::`vector deleting destructor'(DialogManager *this, char a2)
{
  DialogManager::~DialogManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
