/*
 * XREFs of ??_EShellDropTarget@@UEAAPEAXI@Z @ 0x1801D45C8
 * Callers:
 *     ??_EShellDropTarget@@WCI@EAAPEAXI@Z @ 0x1800D1E60 (--_EShellDropTarget@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ShellDropTarget@@UEAA@XZ @ 0x1801D44BC (--1ShellDropTarget@@UEAA@XZ.c)
 */

ShellDropTarget *__fastcall ShellDropTarget::`vector deleting destructor'(ShellDropTarget *this, char a2)
{
  ShellDropTarget::~ShellDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
