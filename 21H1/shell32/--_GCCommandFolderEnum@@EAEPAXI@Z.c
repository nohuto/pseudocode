/*
 * XREFs of ??_GCCommandFolderEnum@@EAEPAXI@Z @ 0x698EBB20
 * Callers:
 *     ??_ECCommandFolderEnum@@GM@AEPAXI@Z @ 0x699AFEA0 (--_ECCommandFolderEnum@@GM@AEPAXI@Z.c)
 * Callees:
 *     ??1CCommandFolderEnum@@EAE@XZ @ 0x698EBB44 (--1CCommandFolderEnum@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCommandFolderEnum *__thiscall CCommandFolderEnum::`scalar deleting destructor'(CCommandFolderEnum *this, char a2)
{
  CCommandFolderEnum::~CCommandFolderEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
