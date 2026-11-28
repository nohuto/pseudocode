/*
 * XREFs of ?RemoveNruEntry@DictUdx@TaihangCore@@IEAA_NXZ @ 0x1802554B0
 * Callers:
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z @ 0x1802542E4 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z.c)
 * Callees:
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 */

char __fastcall TaihangCore::DictUdx::RemoveNruEntry(TaihangCore::DictUdx *this)
{
  _DWORD *v1; // rdi
  __int64 v2; // r8
  unsigned int v4; // ebx
  unsigned int *v5; // r11
  unsigned int *v6; // r9
  unsigned int v7; // r10d
  unsigned int v8; // ecx
  unsigned int v9; // edx
  bool v10; // cc
  unsigned int *v11; // rax
  __int64 v12; // rsi
  _DWORD *v13; // rax
  unsigned int v14; // ecx

  v1 = (_DWORD *)*((_QWORD *)this + 1);
  v2 = 20000LL;
  if ( v1[3] != 20000 )
    return 0;
  v4 = 0;
  v5 = v1 + 2304;
  v6 = 0LL;
  v7 = -1;
  do
  {
    v8 = *v5;
    v9 = v7;
    v10 = *v5 <= v7;
    v11 = v5;
    v7 = *v5;
    if ( !v10 )
      v11 = v6;
    v5 += 15;
    v6 = v11;
    if ( v8 > v9 )
      v7 = v9;
    --v2;
  }
  while ( v2 );
  if ( !v11 )
    return 0;
  v12 = ((char *)v11 - (char *)(v1 + 2304)) / 60;
  memmove_0(v1 + 2319, v1 + 2304, 60LL * (unsigned int)v12);
  --v1[3];
  v13 = v1 + 256;
  v14 = 0;
  while ( 1 )
  {
    v14 += *v13;
    if ( v14 > (unsigned int)v12 )
      break;
    ++v4;
    ++v13;
    if ( v4 >= 0x2DA )
      return 1;
  }
  v1[v4 + 256] = *v13 - 1;
  return 1;
}
