/*
 * XREFs of ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ @ 0x18019987C
 * Callers:
 *     ?Allocate@CSizeCountSecureStringResult@@QEAAJK@Z @ 0x1801991E4 (-Allocate@CSizeCountSecureStringResult@@QEAAJK@Z.c)
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z @ 0x180199E10 (-s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z.c)
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z @ 0x180199FA8 (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSizeCountSecureStringResult::_SecureFree(CSizeCountSecureStringResult *this)
{
  void *v1; // rdi

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    memset(v1, 0, 2LL * *(unsigned int *)this);
    CoTaskMemFree(*((LPVOID *)this + 1));
  }
  *(_DWORD *)this = 0;
}
