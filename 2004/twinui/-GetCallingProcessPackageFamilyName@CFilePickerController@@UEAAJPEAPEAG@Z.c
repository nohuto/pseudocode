/*
 * XREFs of ?GetCallingProcessPackageFamilyName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x180316270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004612C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CFilePickerController::GetCallingProcessPackageFamilyName(
        CFilePickerController *this,
        unsigned __int16 **a2)
{
  unsigned __int64 v2; // r9
  const unsigned __int16 *v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v2 = -1LL;
  v3 = (const unsigned __int16 *)*((_QWORD *)this + 25);
  do
    ++v2;
  while ( v3[v2] );
  v4 = _AllocStringWorker<CTCoAllocPolicy>(this, (__int64)a2, v3, v2, v7, (void **)a2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7FD,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
