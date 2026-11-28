/*
 * XREFs of ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804C3E44
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804C8B98 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetNewFileInfoForStateRepositoryNewObjectInfo(const struct NEWOBJECTINFO *a1, char **a2)
{
  const WCHAR *v2; // r8
  const WCHAR *v6; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r9
  const WCHAR *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebp
  __int64 v13; // rdx
  const WCHAR *v14; // r8
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  char **v18; // rsi
  int v19; // ebx
  __int64 v20; // rdx
  unsigned __int64 v21; // rbx
  __int64 v22; // [rsp+20h] [rbp-28h]
  __int64 v23; // [rsp+20h] [rbp-28h]
  __int64 v24; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (const WCHAR *)((char *)a1 + 2496);
  v6 = (const WCHAR *)((char *)a1 + 1976);
  if ( *((_WORD *)a1 + 988) )
  {
    v7 = -1LL;
    *(_DWORD *)a2 = 4;
    v8 = -1LL;
    v9 = (const WCHAR *)((char *)a1 + 1188);
    do
      ++v8;
    while ( v9[v8] );
    v12 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, v9, v8, v22, a2 + 3);
    if ( v12 < 0 )
    {
      v13 = 672LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v12);
      return (unsigned int)v12;
    }
    v14 = (const WCHAR *)((char *)a1 + 1448);
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    v12 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v14, v15, v23, a2 + 4);
    if ( v12 < 0 )
    {
      v13 = 673LL;
      goto LABEL_8;
    }
    *((_DWORD *)a2 + 10) = *((_DWORD *)a1 + 492);
    *((_DWORD *)a2 + 11) = *((_DWORD *)a1 + 493);
    v18 = a2 + 1;
    do
      ++v7;
    while ( v6[v7] );
    v19 = _AllocStringWorker<CTCoAllocPolicy>(v17, v16, v6, v7, v24, v18);
    if ( v19 < 0 )
    {
      v20 = 676LL;
LABEL_2:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v19);
      return (unsigned int)v19;
    }
  }
  else
  {
    *(_DWORD *)a2 = 2;
    v21 = -1LL;
    do
      ++v21;
    while ( v2[v21] );
    v19 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, v2, v21, v22, a2 + 1);
    if ( v19 < 0 )
    {
      v20 = 682LL;
      goto LABEL_2;
    }
  }
  return 0LL;
}
