/*
 * XREFs of ??_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z @ 0x1804C7430
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x1804C7318 (--1CLibrarySimpleRibbonCommand@@EEAA@XZ.c)
 */

CLibrarySimpleRibbonCommand *__fastcall CLibrarySimpleRibbonCommand::`scalar deleting destructor'(
        CLibrarySimpleRibbonCommand *this,
        char a2)
{
  CLibrarySimpleRibbonCommand::~CLibrarySimpleRibbonCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
