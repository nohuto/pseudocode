/*
 * XREFs of ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x1801B0360
 * Callers:
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1801B0620 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009F230 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801F7470 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801F79F4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        _QWORD *a4)
{
  __int64 v5; // r15
  unsigned __int64 v7; // rdi
  __int64 v8; // rsi
  char *v9; // rcx
  int v10; // r13d
  int v11; // r12d
  __int128 v12; // xmm1
  unsigned int v13; // r9d
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v16; // r10
  __int64 v17; // r11
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // r14
  int v21; // r9d
  JsonBuilder *v22; // r10
  unsigned int Index; // r11d
  bool CanIterateOver; // r15
  unsigned int v25; // eax
  unsigned int v26; // r11d
  unsigned int v27; // eax
  __int64 v28; // r9
  unsigned __int64 v30; // [rsp+20h] [rbp-50h]
  __int64 v31; // [rsp+28h] [rbp-48h]
  JsonBuilder *v32[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v33; // [rsp+40h] [rbp-30h]
  _QWORD v34[2]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v35[16]; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int64 v37; // [rsp+C0h] [rbp+50h]

  v5 = a1;
  v7 = (a4[1] - *a4) / 40LL;
  v8 = *a4 + 40 * v7;
  v9 = (char *)(v8 - 40);
  if ( *(_QWORD *)(v8 - 16) >= 8uLL )
    v9 = *(char **)(v8 - 40);
  if ( std::_Traits_equal<std::char_traits<wchar_t>>(v9, *(_QWORD *)(v8 - 24), (char *)L"*", 1LL) )
  {
    --v7;
    v10 = 1;
    v11 = 0;
  }
  else
  {
    v10 = 0;
    v11 = 0;
    if ( *(_QWORD *)(v8 - 8) == -2LL )
    {
      --v7;
      v11 = 1;
    }
  }
  v12 = *a3;
  v30 = 0LL;
  *(_OWORD *)v32 = v12;
  v13 = DWORD2(v12);
  if ( v7 )
  {
    v14 = 0LL;
    v31 = 0LL;
    do
    {
      v15 = (_QWORD *)(*a4 + v14);
      v16 = v15;
      if ( v15[3] >= 8uLL )
        v16 = (_QWORD *)*v15;
      v17 = v15[2];
      if ( v17 )
      {
        v18 = v5 + 8;
        if ( *(_BYTE *)(*(_QWORD *)v32[0] + 4LL * v13 + 7) != 0xFF )
        {
          *(_QWORD *)a2 = v18;
          goto LABEL_34;
        }
        v34[0] = v16;
        v34[1] = v17;
        *(_OWORD *)v32 = *(_OWORD *)JsonBuilder::find<>(v18, (__int64)v35, (__int64)v32, (__int64)v34);
        v12 = *(_OWORD *)v32;
        v13 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v32, 8));
        if ( !v13 )
          goto LABEL_14;
      }
      else
      {
        v37 = v15[4];
        if ( v37 != -1LL )
        {
          v19 = v13;
          v20 = *(_QWORD *)v32[0];
          if ( *(_BYTE *)(*(_QWORD *)v32[0] + 4LL * v13 + 7) != 0xFE )
            goto LABEL_33;
          CanIterateOver = JsonBuilder::CanIterateOver(v32[0], (const struct JsonConstIterator *)v32);
          if ( CanIterateOver )
            Index = JsonBuilder::NextIndex(v22, v21 + ((2 * (*(_DWORD *)(v20 + 4 * v19 + 4) & 0xFFFFFFu) + 15) >> 2));
          v25 = 0;
          if ( CanIterateOver )
            v25 = JsonBuilder::NextIndex(v22, *(_DWORD *)(v20 + 4 * v19 + 8));
          if ( Index == v25 )
            goto LABEL_33;
          v26 = 0;
          if ( CanIterateOver )
            v26 = JsonBuilder::NextIndex(v22, v21 + ((2 * (*(_DWORD *)(v20 + 4 * v19 + 4) & 0xFFFFFFu) + 15) >> 2));
          *(_QWORD *)&v33 = v22;
          DWORD2(v33) = v26;
          if ( v37 )
          {
            do
            {
              v27 = 0;
              if ( CanIterateOver )
                v27 = JsonBuilder::NextIndex(v22, *(_DWORD *)(v20 + 4 * v19 + 8));
              if ( v26 == v27 )
                goto LABEL_33;
              DWORD2(v33) = JsonBuilder::NextIndex(v22, v26);
              v26 = DWORD2(v33);
            }
            while ( v28 + 1 < v37 );
          }
          v12 = v33;
          v5 = a1;
          *(_OWORD *)v32 = v33;
          v13 = DWORD2(v33);
        }
      }
      v14 = v31 + 40;
      ++v30;
      v31 += 40LL;
    }
    while ( v30 < v7 );
  }
  if ( v10 == (*(_BYTE *)(*(_QWORD *)v12 + 4LL * v13 + 7) == 0xFF)
    && v11 == (*(_BYTE *)(*(_QWORD *)v12 + 4LL * v13 + 7) == 0xFE) )
  {
LABEL_14:
    *(_OWORD *)a2 = v12;
  }
  else
  {
LABEL_33:
    *(_QWORD *)a2 = a1 + 8;
LABEL_34:
    *(_DWORD *)(a2 + 8) = 0;
  }
  return a2;
}
