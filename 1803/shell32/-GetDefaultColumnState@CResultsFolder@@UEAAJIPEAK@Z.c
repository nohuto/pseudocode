/*
 * XREFs of ?GetDefaultColumnState@CResultsFolder@@UEAAJIPEAK@Z @ 0x18032C350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ @ 0x18032E28C (-_GetDetailsFolder@CResultsFolder@@AEAAJXZ.c)
 *     ?_MapColIndex@CResultsFolder@@AEAAHPEAI@Z @ 0x18032E514 (-_MapColIndex@CResultsFolder@@AEAAHPEAI@Z.c)
 */

__int64 __fastcall CResultsFolder::GetDefaultColumnState(CResultsFolder *this, unsigned int a2, unsigned int *a3)
{
  _DWORD *v5; // r8
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  if ( (unsigned int)CResultsFolder::_MapColIndex(this, &v7) )
  {
    *v5 = *((_DWORD *)&unk_180531F44 + 8 * v7);
    return 0LL;
  }
  else
  {
    result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 32));
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 16) + 128LL))(
               *((_QWORD *)this + 16),
               v7,
               a3);
  }
  return result;
}
