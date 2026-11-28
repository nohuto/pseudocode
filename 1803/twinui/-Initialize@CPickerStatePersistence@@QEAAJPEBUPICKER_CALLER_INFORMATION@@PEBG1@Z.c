/*
 * XREFs of ?Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z @ 0x1802CB3F4
 * Callers:
 *     ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x1802B280C (-_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CPickerStatePersistence::Initialize(
        LPVOID *this,
        const struct PICKER_CALLER_INFORMATION *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  const unsigned __int16 *v10; // r8
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r9
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  const unsigned __int16 *v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rdi
  __int64 v22; // rcx
  unsigned __int64 v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  const char *v27; // r9
  LPVOID *v28; // r14
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-38h]
  __int64 v32; // [rsp+20h] [rbp-38h]
  __int64 v33; // [rsp+20h] [rbp-38h]

  if ( *((_QWORD *)a2 + 1) )
  {
    CoTaskMemFree(*this);
    v10 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( v10[v12] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v10, v12, v31, (unsigned __int16 **)this);
    if ( (int)result >= 0 )
    {
      if ( *((_QWORD *)a2 + 3) )
      {
        CoTaskMemFree(this[1]);
        v16 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
        v17 = -1LL;
        do
          ++v17;
        while ( v16[v17] );
        result = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v16, v17, v32, (unsigned __int16 **)this + 1);
      }
      else
      {
        result = 0LL;
      }
      if ( (int)result >= 0 )
      {
        CoTaskMemFree(this[2]);
        v20 = -1LL;
        do
          ++v20;
        while ( a3[v20] );
        result = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, a3, v20, v32, (unsigned __int16 **)this + 2);
LABEL_24:
        if ( (int)result >= 0 )
        {
          v28 = this + 3;
          CoTaskMemFree(*v28);
          do
            ++v11;
          while ( a4[v11] );
          return _AllocStringWorker<CTCoAllocPolicy>(v30, v29, a4, v11, v33, (unsigned __int16 **)v28);
        }
      }
    }
  }
  else
  {
    v11 = -1LL;
    v21 = -1LL;
    do
      ++v21;
    while ( a3[v21] );
    v22 = *((_QWORD *)a2 + 5);
    v23 = v21 + 1;
    if ( v22 )
    {
      v24 = -1LL;
      do
        ++v24;
      while ( *(_WORD *)(v22 + 2 * v24) );
      v23 += v24;
    }
    CoTaskMemFree(this[2]);
    result = _AllocStringWorker<CTCoAllocPolicy>(v26, v25, 0LL, v23, v31, (unsigned __int16 **)this + 2);
    if ( (int)result >= 0 )
    {
      v27 = &word_180453F83[1];
      if ( *((_QWORD *)a2 + 5) )
        v27 = (const char *)*((_QWORD *)a2 + 5);
      result = StringCchPrintfW((wchar_t *)this[2], v23, L"%s%s", v27, a3);
      goto LABEL_24;
    }
  }
  return result;
}
