/*
 * XREFs of ?SetString@PropVariant@wil@@QEAAJPEBG@Z @ 0x180322230
 * Callers:
 *     ?ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z @ 0x180320438 (-ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046B6C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall wil::PropVariant::SetString(PROPVARIANT *this, const unsigned __int16 *a2)
{
  __int64 v4; // rdx
  void *v5; // rcx
  unsigned __int64 v6; // r9
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-18h]

  PropVariantClear(this);
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  result = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, a2, v6, v8, (void **)&this->puuid);
  if ( (int)result >= 0 )
    this->vt = 31;
  return result;
}
