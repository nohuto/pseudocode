/*
 * XREFs of ?RemoveNruEntry@DictUdx@TaihangCore@@IEAA_NXZ @ 0x180255648
 * Callers:
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z @ 0x1802543D4 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z.c)
 * Callees:
 *     memmove_0 @ 0x180019894 (memmove_0.c)
 */

char __fastcall TaihangCore::DictUdx::RemoveNruEntry(TaihangCore::DictUdx *this)
{
  _DWORD *v1; // rdi
  __int64 v2; // r8
  unsigned int v3; // ebx
  unsigned int *v4; // r11
  unsigned int *v5; // r9
  unsigned int v6; // r10d
  unsigned int v7; // ecx
  unsigned int v8; // edx
  bool v9; // cc
  unsigned int *v10; // rax
  __int64 v11; // rsi
  _DWORD *v12; // rax
  unsigned int v13; // ecx

  v1 = (_DWORD *)*((_QWORD *)this + 1);
  v2 = 20000LL;
  if ( v1[3] != 20000 )
    return 0;
  v3 = 0;
  v4 = v1 + 2304;
  v5 = 0LL;
  v6 = -1;
  do
  {
    v7 = *v4;
    v8 = v6;
    v9 = *v4 <= v6;
    v10 = v4;
    v6 = *v4;
    if ( !v9 )
      v10 = v5;
    v4 += 15;
    v5 = v10;
    if ( v7 > v8 )
      v6 = v8;
    --v2;
  }
  while ( v2 );
  if ( !v10 )
    return 0;
  v11 = ((char *)v10 - (char *)(v1 + 2304)) / 60;
  memmove_0(v1 + 2319, v1 + 2304, 60LL * (unsigned int)v11);
  --v1[3];
  v12 = v1 + 256;
  v13 = 0;
  while ( 1 )
  {
    v13 += *v12;
    if ( v13 > (unsigned int)v11 )
      break;
    ++v3;
    ++v12;
    if ( v3 >= 0x2DA )
      return 1;
  }
  v1[v3 + 256] = *v12 - 1;
  return 1;
}
