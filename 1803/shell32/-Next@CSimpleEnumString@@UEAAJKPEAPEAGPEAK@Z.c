/*
 * XREFs of ?Next@CSimpleEnumString@@UEAAJKPEAPEAGPEAK@Z @ 0x1804BB660
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall CSimpleEnumString::Next(CSimpleEnumString *this, __int64 a2, LPVOID *a3, unsigned int *a4)
{
  LPVOID *v5; // rsi
  unsigned int v6; // ebp
  signed int v8; // edi
  unsigned __int64 v9; // r12
  __int64 v10; // rbx
  unsigned __int64 v11; // rcx
  unsigned int v12; // r13d
  const WCHAR *v13; // r8
  unsigned __int64 v14; // r9
  unsigned int v15; // eax
  unsigned int v16; // ecx
  __int64 v18; // [rsp+20h] [rbp-38h]

  v5 = a3;
  v6 = a2;
  v8 = -2147024809;
  if ( a3 )
  {
    v9 = *((_QWORD *)this + 4);
    v8 = 1;
    v10 = 0LL;
    do
    {
      v11 = *((_QWORD *)this + 2);
      v12 = v10;
      if ( v11 >= v9 || (unsigned int)v10 >= v6 )
        break;
      v13 = *(const WCHAR **)(*((_QWORD *)this + 3) + 8 * v11);
      if ( v13 )
      {
        v14 = -1LL;
        do
          ++v14;
        while ( v13[v14] );
        v8 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&v5[v10], a2, v13, v14, v18, (char **)&v5[v10]);
        if ( v8 < 0 )
          goto LABEL_20;
        a2 = (unsigned int)(v10 + 1);
        v15 = -1;
        v16 = v10;
        if ( (unsigned int)a2 >= (unsigned int)v10 )
          v15 = v10 + 1;
        v10 = v15;
        v8 = (unsigned int)a2 < v16 ? 0x80070216 : 0;
        if ( (unsigned int)a2 >= v12 )
          ++*((_QWORD *)this + 2);
      }
      else
      {
        v8 = -2147467259;
      }
    }
    while ( v8 >= 0 );
    if ( v8 >= 0 )
    {
      v8 = v10 != v6;
      if ( a4 )
        *a4 = v10;
      if ( (unsigned int)v10 < v6 )
        memset_0(&v5[v10], 0, 8LL * (v6 - (unsigned int)v10));
      return (unsigned int)v8;
    }
LABEL_20:
    if ( (_DWORD)v10 )
    {
      do
      {
        CoTaskMemFree(*v5);
        *v5++ = 0LL;
        --v10;
      }
      while ( v10 );
    }
    if ( a4 )
      *a4 = 0;
  }
  return (unsigned int)v8;
}
