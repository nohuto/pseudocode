/*
 * XREFs of ?GetUserType@CMVPToken@@UEAAJKPEAPEAG@Z @ 0x1802F6090
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CMVPToken::GetUserType(CMVPToken *this, __int64 a2, char **a3)
{
  __int64 v4; // [rsp+20h] [rbp-18h]

  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, &pszStart, 0LL, v4, a3);
}
