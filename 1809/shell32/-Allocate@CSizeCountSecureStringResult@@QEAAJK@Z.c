/*
 * XREFs of ?Allocate@CSizeCountSecureStringResult@@QEAAJK@Z @ 0x1801991E4
 * Callers:
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z @ 0x180199FA8 (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ @ 0x18019987C (-_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ.c)
 */

__int64 __fastcall CSizeCountSecureStringResult::Allocate(char **this, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-18h]

  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)this);
  result = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, 0LL, a2, v7, this + 1);
  if ( (int)result >= 0 )
    *(_DWORD *)this = a2;
  return result;
}
