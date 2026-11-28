/*
 * XREFs of ?Find@DictUdx@TaihangCore@@QEAAPEAUUDXENTRY@2@PEBGH0PEBF@Z @ 0x180254B5C
 * Callers:
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z @ 0x1802543D4 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z.c)
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x18025458C (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z.c)
 * Callees:
 *     <none>
 */

struct TaihangCore::UDXENTRY *__fastcall TaihangCore::DictUdx::Find(
        TaihangCore::DictUdx *this,
        const unsigned __int16 *a2,
        int a3,
        const unsigned __int16 *a4,
        const __int16 *a5)
{
  size_t v5; // rsi
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // r12d
  int v10; // ebp
  __int64 i; // rbx
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r8

  v5 = a3;
  if ( a3 > 1 )
  {
    v7 = *((_QWORD *)this + 1);
    v8 = *(unsigned int *)(v7 + 12);
    v9 = *(_DWORD *)(v7 + 12);
    if ( (int)v8 > 20000 )
      v9 = 20000;
    v10 = 0;
    for ( i = v7 - 60 * v8 + 1209216; v10 < v9; i += 60LL )
    {
      v12 = *(unsigned __int8 *)(i + 10);
      if ( v12 == (_DWORD)v5
        && *(_WORD *)(i + 12) == *a4
        && *(_WORD *)(i + 14) == a4[1]
        && !wcsncmp((const wchar_t *)(i + 12), a4, v5) )
      {
        if ( !a5 )
          return (struct TaihangCore::UDXENTRY *)i;
        v13 = 0LL;
        v14 = v12;
        if ( !v12 )
          return (struct TaihangCore::UDXENTRY *)i;
        while ( v12 < 0x18 && *(unsigned __int16 *)(i + 2 * (v14 + v13) + 12) == a5[v13] )
        {
          ++v12;
          if ( ++v13 >= v14 )
            return (struct TaihangCore::UDXENTRY *)i;
        }
      }
      ++v10;
    }
  }
  return 0LL;
}
