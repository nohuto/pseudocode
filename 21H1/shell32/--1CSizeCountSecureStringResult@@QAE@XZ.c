/*
 * XREFs of ??1CSizeCountSecureStringResult@@QAE@XZ @ 0x69A1EA6E
 * Callers:
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CGJPAXPBG0K@Z @ 0x69A1F690 (-s_ShellExecuteWithCreds@CRunAsNewUser@@CGJPAXPBG0K@Z.c)
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CGJPAXKPAVCSizeCountSecureStringResult@@11@Z @ 0x69A1F7C4 (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CGJPAXKPAVCSizeCountSecureStringResult@@11@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SecureFree@CSizeCountSecureStringResult@@AAEXXZ @ 0x69A1F15E (-_SecureFree@CSizeCountSecureStringResult@@AAEXXZ.c)
 */

void __thiscall CSizeCountSecureStringResult::~CSizeCountSecureStringResult(CSizeCountSecureStringResult *this)
{
  CSizeCountSecureStringResult::_SecureFree(this);
}
