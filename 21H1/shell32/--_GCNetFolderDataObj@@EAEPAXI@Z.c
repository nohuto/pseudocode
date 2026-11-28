/*
 * XREFs of ??_GCNetFolderDataObj@@EAEPAXI@Z @ 0x69C23D30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CNetFolderDataObj@@EAE@XZ @ 0x69C23C3B (--1CNetFolderDataObj@@EAE@XZ.c)
 */

CNetFolderDataObj *__thiscall CNetFolderDataObj::`scalar deleting destructor'(CNetFolderDataObj *this, char a2)
{
  CNetFolderDataObj::~CNetFolderDataObj(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
