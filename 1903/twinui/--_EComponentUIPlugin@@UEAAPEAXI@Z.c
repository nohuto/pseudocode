/*
 * XREFs of ??_EComponentUIPlugin@@UEAAPEAXI@Z @ 0x1801A0D64
 * Callers:
 *     ??_EComponentUIPlugin@@WCI@EAAPEAXI@Z @ 0x1800CDC60 (--_EComponentUIPlugin@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ComponentUIPlugin@@UEAA@XZ @ 0x1801A0760 (--1ComponentUIPlugin@@UEAA@XZ.c)
 */

ComponentUIPlugin *__fastcall ComponentUIPlugin::`vector deleting destructor'(ComponentUIPlugin *this, char a2)
{
  ComponentUIPlugin::~ComponentUIPlugin(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
