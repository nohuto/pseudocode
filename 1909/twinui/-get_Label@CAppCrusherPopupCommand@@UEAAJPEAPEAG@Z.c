/*
 * XREFs of ?get_Label@CAppCrusherPopupCommand@@UEAAJPEAPEAG@Z @ 0x18012F110
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

__int64 __fastcall CAppCrusherPopupCommand::get_Label(CAppCrusherPopupCommand *this, unsigned __int16 **a2)
{
  __int64 v3; // rdx
  void *v4; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-238h]
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, *((_DWORD *)this + 4), Buffer, 260) - 1) > 0x103 )
    return 2147942522LL;
  v6 = -1LL;
  do
    ++v6;
  while ( Buffer[v6] );
  return _AllocStringWorker<CTCoAllocPolicy>(v4, v3, (const unsigned __int16 *)Buffer, v6, v7, (void **)a2);
}
