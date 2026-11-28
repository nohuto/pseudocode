/*
 * XREFs of ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ @ 0x18019A29C
 * Callers:
 *     ?Allocate@CSizeCountSecureStringResult@@QEAAJK@Z @ 0x180199C18 (-Allocate@CSizeCountSecureStringResult@@QEAAJK@Z.c)
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z @ 0x18019A838 (-s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z.c)
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z @ 0x18019A9D0 (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z.c)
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
