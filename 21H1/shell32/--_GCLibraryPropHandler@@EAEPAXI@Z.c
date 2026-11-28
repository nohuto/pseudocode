/*
 * XREFs of ??_GCLibraryPropHandler@@EAEPAXI@Z @ 0x69C9F300
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CLibraryPropHandler@@EAE@XZ @ 0x69C9F1DA (--1CLibraryPropHandler@@EAE@XZ.c)
 */

CLibraryPropHandler *__thiscall CLibraryPropHandler::`scalar deleting destructor'(CLibraryPropHandler *this, char a2)
{
  CLibraryPropHandler::~CLibraryPropHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
