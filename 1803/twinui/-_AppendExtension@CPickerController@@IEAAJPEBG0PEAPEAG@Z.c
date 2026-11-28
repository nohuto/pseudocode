/*
 * XREFs of ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x1802B1614
 * Callers:
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x1802BB698 (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180099AC4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPickerController::_AppendExtension(
        CPickerController *this,
        const unsigned __int16 *a2,
        size_t *a3,
        unsigned __int16 **a4)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  signed int v10; // edi
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int16 *v14; // rbx
  unsigned __int16 *v15; // rax
  __int64 v17; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF

  pv = this;
  *a4 = 0LL;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v8 = v7 + 1;
  v9 = -1LL;
  if ( v8 )
    v9 = v8;
  v10 = v8 == 0 ? 0x80070216 : 0;
  if ( v8 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)a3 + v11) );
    v12 = v9 + v11;
    if ( v12 >= v9 )
      v6 = v12;
    v10 = v12 < v9 ? 0x80070216 : 0;
    if ( v12 >= v9 )
    {
      pv = 0LL;
      v10 = _AllocStringWorker<CTCoAllocPolicy>(v9, (__int64)a2, a2, v6, v17, (unsigned __int16 **)&pv);
      if ( v10 < 0 )
      {
        v14 = (unsigned __int16 *)pv;
      }
      else
      {
        v13 = v6;
        v14 = (unsigned __int16 *)pv;
        v10 = StringCchCatW((unsigned __int16 *)pv, v13, a3);
        if ( v10 >= 0 )
        {
          v15 = v14;
          v14 = 0LL;
          pv = 0LL;
          *a4 = v15;
        }
      }
      pv = 0LL;
      CoTaskMemFree(v14);
    }
  }
  return (unsigned int)v10;
}
