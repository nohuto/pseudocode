/*
 * XREFs of ?GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z @ 0x180286D50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180286B3C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::GetCommandVerb(struct IContextMenu **this, unsigned int a2, char **a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // [rsp+20h] [rbp-248h]
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *a3 = 0LL;
  memset_0(v13, 0, 0x208uLL);
  result = ContextMenu_GetCommandStringVerb(this[3], a2, (char *)v13);
  if ( (int)result >= 0 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v13[v9] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, (const char *)v13, v9, v12, a3);
    v11 = v10;
    if ( v10 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
  }
  return result;
}
