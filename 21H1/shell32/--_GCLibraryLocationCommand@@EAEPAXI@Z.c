/*
 * XREFs of ??_GCLibraryLocationCommand@@EAEPAXI@Z @ 0x69C98270
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CLibraryLocationCommand@@EAE@XZ @ 0x69C98177 (--1CLibraryLocationCommand@@EAE@XZ.c)
 */

CLibraryLocationCommand *__thiscall CLibraryLocationCommand::`scalar deleting destructor'(
        CLibraryLocationCommand *this,
        char a2)
{
  CLibraryLocationCommand::~CLibraryLocationCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
