/*
 * XREFs of ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x18049E874
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804A34C0 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetNewFileInfoForStateRepositoryNewObjectInfo(
        const struct NEWOBJECTINFO *a1,
        struct NEWFILEINFO *a2)
{
  const WCHAR *v2; // r8
  char **v3; // rdx
  unsigned __int64 v4; // r9
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (const WCHAR *)((char *)a1 + 1188);
  if ( a1 == (const struct NEWOBJECTINFO *)-1188LL || a1 == (const struct NEWOBJECTINFO *)-20LL )
  {
    v5 = -2147024809;
    v6 = 632LL;
  }
  else
  {
    *(_DWORD *)a2 = 2;
    v3 = (char **)((char *)a2 + 8);
    v4 = -1LL;
    do
      ++v4;
    while ( v2[v4] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)v3, v2, v4, v8, v3);
    if ( v5 >= 0 )
      return 0LL;
    v6 = 639LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
