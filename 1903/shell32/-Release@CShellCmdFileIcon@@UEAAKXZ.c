/*
 * XREFs of ?Release@CShellCmdFileIcon@@UEAAKXZ @ 0x180329CD0
 * Callers:
 *     ?Release@CShellCmdFileIcon@@W7EAAKXZ @ 0x18011EFA0 (-Release@CShellCmdFileIcon@@W7EAAKXZ.c)
 *     ?Release@CShellCmdFileIcon@@WBA@EAAKXZ @ 0x18011EFB0 (-Release@CShellCmdFileIcon@@WBA@EAAKXZ.c)
 *     CShellCmdFileIcon_CreateInstance @ 0x18032A1A0 (CShellCmdFileIcon_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CShellCmdFileIcon::Release(CShellCmdFileIcon *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CShellCmdFileIcon::`vftable'{for `IExtractIconA'};
    *((_QWORD *)this + 1) = &CShellCmdFileIcon::`vftable'{for `IExtractIconW'};
    *((_QWORD *)this + 2) = &CShellCmdFileIcon::`vftable'{for `IPersistFile'};
    operator delete(this);
  }
  return v1;
}
