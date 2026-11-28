/*
 * XREFs of ?GetApplicationId@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x1802BCF20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CFilePickerController::GetApplicationId(CFilePickerController *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  const unsigned __int16 *v3; // r8
  unsigned __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  result = 0LL;
  *a2 = 0LL;
  v3 = (const unsigned __int16 *)*((_QWORD *)this + 28);
  if ( v3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v3, v4, v5, a2);
  }
  return result;
}
