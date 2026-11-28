/*
 * XREFs of ?Initialize@CContextMenuRenameVerb@@QEAAJPEBG00@Z @ 0x18051259C
 * Callers:
 *     Create_ContextMenuRenameVerbWithInvokeMask @ 0x180513B48 (Create_ContextMenuRenameVerbWithInvokeMask.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CContextMenuRenameVerb::Initialize(
        char **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  char **v14; // rdi
  __int64 v15; // [rsp+20h] [rbp-18h]
  __int64 v16; // [rsp+20h] [rbp-18h]
  __int64 v17; // [rsp+20h] [rbp-18h]

  result = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, L"delete", 6uLL, v15, this + 18);
  if ( (int)result >= 0 )
  {
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, a3, v11, v16, this + 19);
    if ( (int)result >= 0 )
    {
      v14 = this + 20;
      do
        ++v10;
      while ( a4[v10] );
      return _AllocStringWorker<CTCoAllocPolicy>(v13, v12, a4, v10, v17, v14);
    }
  }
  return result;
}
