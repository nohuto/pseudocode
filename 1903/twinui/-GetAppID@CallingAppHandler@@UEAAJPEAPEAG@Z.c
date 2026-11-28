/*
 * XREFs of ?GetAppID@CallingAppHandler@@UEAAJPEAPEAG@Z @ 0x180159980
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CallingAppHandler::GetAppID(CallingAppHandler *this, wchar_t **value)
{
  const wchar_t *v2; // r8
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = *(const wchar_t **)&this->gap18;
  v3 = -1LL;
  do
    ++v3;
  while ( v2[v3] );
  return _AllocStringWorker<CTCoAllocPolicy>(this, (unsigned int)value, v2, v3, v5, value);
}
