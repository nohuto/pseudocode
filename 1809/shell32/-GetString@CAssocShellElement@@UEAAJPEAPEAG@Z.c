/*
 * XREFs of ?GetString@CAssocShellElement@@UEAAJPEAPEAG@Z @ 0x180015390
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAssocShellElement::GetString(CAssocShellElement *this, unsigned __int16 **a2)
{
  __int64 v2; // r8
  __int64 v3; // r9

  v2 = *((_QWORD *)this + 2);
  if ( !v2 )
    return 2147943568LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(v2 + 2 * v3) );
  return _AllocStringWorker<CTCoAllocPolicy>((_DWORD)this, (_DWORD)a2, v2, v3);
}
