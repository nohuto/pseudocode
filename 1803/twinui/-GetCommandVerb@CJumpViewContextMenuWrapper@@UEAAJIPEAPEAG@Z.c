/*
 * XREFs of ?GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z @ 0x1802177B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1802175A8 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::GetCommandVerb(
        struct IContextMenu **this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int CommandStringVerb; // ebx
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-248h]
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *a3 = 0LL;
  memset_0(v13, 0, 0x208uLL);
  CommandStringVerb = ContextMenu_GetCommandStringVerb(this[3], a2, (char *)v13);
  if ( CommandStringVerb < 0 )
  {
    v9 = 83LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)(unsigned int)CommandStringVerb);
    return (unsigned int)CommandStringVerb;
  }
  v10 = -1LL;
  do
    ++v10;
  while ( v13[v10] );
  CommandStringVerb = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v13, v10, v12, a3);
  if ( CommandStringVerb < 0 )
  {
    v9 = 84LL;
    goto LABEL_7;
  }
  return (unsigned int)CommandStringVerb;
}
