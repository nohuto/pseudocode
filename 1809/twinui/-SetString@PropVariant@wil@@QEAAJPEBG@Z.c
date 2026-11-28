/*
 * XREFs of ?SetString@PropVariant@wil@@QEAAJPEBG@Z @ 0x180331100
 * Callers:
 *     ?ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z @ 0x18032FA0C (-ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall wil::PropVariant::SetString(PROPVARIANT *this, const char *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-18h]

  PropVariantClear(this);
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)&a2[2 * v6] );
  result = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, a2, v6, v8, &this->pszVal);
  if ( (int)result >= 0 )
    this->vt = 31;
  return result;
}
