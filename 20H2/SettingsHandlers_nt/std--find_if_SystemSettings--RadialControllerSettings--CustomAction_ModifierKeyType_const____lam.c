/*
 * XREFs of std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const____lambda_ae2852376164134a816ba3ed428617bd___ @ 0x1801BC034
 * Callers:
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801BB390 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 * Callees:
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x18019C53C (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__m128i *__fastcall std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const____lambda_ae2852376164134a816ba3ed428617bd___(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  __m128i *v5; // rsi
  __m128i *v6; // rbx
  char *v7; // r8
  __int64 v8; // rdx
  int v9; // ebp
  int v10; // r10d
  int v11; // ecx
  _DWORD *v12; // r9
  __m128i v14; // [rsp+30h] [rbp-48h] BYREF

  std::vector<int>::vector<int>(&v14, a3);
  v5 = *(__m128i **)(a3 + 32);
  v6 = (__m128i *)&off_18039BBE0;
  v7 = (char *)v14.m128i_i64[0];
  if ( &off_18039BBE0 != (_UNKNOWN **)a2 )
  {
    v8 = (v14.m128i_i64[1] - v14.m128i_i64[0]) >> 2;
    v9 = v8 - *(_DWORD *)(a3 + 24);
    do
    {
      v14 = *v6;
      v10 = _mm_cvtsi128_si32(_mm_srli_si128(v14, 8));
      if ( v9 == v10 )
      {
        v11 = 0;
        if ( (int)v8 > 0 )
        {
          v12 = (_DWORD *)v14.m128i_i64[0];
          while ( v11 < v10 && *(_DWORD *)&v7[(_QWORD)v12 - v14.m128i_i64[0]] == *v12 )
          {
            if ( v11 == v10 - 1 )
            {
              *v5 = *v6;
              v5[1].m128i_i64[0] = v6[1].m128i_i64[0];
              goto LABEL_13;
            }
            ++v11;
            ++v12;
            if ( v11 >= (int)v8 )
              break;
          }
        }
      }
      v6 = (__m128i *)((char *)v6 + 24);
    }
    while ( v6 != a2 );
  }
LABEL_13:
  if ( v7 )
    operator delete(v7);
  if ( *(_QWORD *)a3 )
  {
    operator delete(*(void **)a3);
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  return v6;
}
