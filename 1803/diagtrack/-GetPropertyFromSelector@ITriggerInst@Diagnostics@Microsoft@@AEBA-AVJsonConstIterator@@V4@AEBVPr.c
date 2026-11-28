/*
 * XREFs of ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x18015FFC4
 * Callers:
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1801602B0 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800D1B60 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801944D4 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180194984 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        _QWORD *a4)
{
  char v5; // r14
  char v7; // r10
  _QWORD *v8; // r15
  unsigned __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  const WCHAR *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  __int128 v16; // xmm1
  unsigned __int64 v17; // r13
  unsigned int v18; // r9d
  __int64 v19; // r8
  _QWORD *v20; // r8
  __int64 v21; // r10
  unsigned __int64 v22; // r14
  __int64 v23; // r15
  __int64 v24; // r12
  JsonBuilder *v25; // rcx
  bool CanIterateOver; // bp
  int v27; // r9d
  JsonBuilder *v28; // r10
  unsigned int Index; // r11d
  unsigned int v30; // eax
  unsigned int v31; // r11d
  unsigned int v32; // eax
  __int64 v33; // r9
  int v34; // r8d
  char v36; // [rsp+20h] [rbp-88h]
  __int64 v37; // [rsp+28h] [rbp-80h]
  JsonBuilder *v38[2]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v39; // [rsp+40h] [rbp-68h]
  _QWORD v40[2]; // [rsp+50h] [rbp-58h] BYREF
  char v41[72]; // [rsp+60h] [rbp-48h] BYREF
  char v42; // [rsp+C0h] [rbp+18h]

  v5 = 0;
  v36 = 0;
  v7 = 0;
  v8 = a4;
  v42 = 0;
  v10 = (a4[1] - *a4) / 40LL;
  v11 = *a4 + 40 * v10;
  v12 = v11 - 40;
  if ( *(_QWORD *)(v11 - 16) >= 8uLL )
    v12 = *(_QWORD *)(v11 - 40);
  if ( *(_QWORD *)(v11 - 24) == 1LL )
  {
    v13 = L"*";
    v14 = 1LL;
    v15 = v12 - (_QWORD)L"*";
    while ( *(const WCHAR *)((char *)v13 + v15) == *v13 )
    {
      ++v13;
      if ( !--v14 )
      {
        v5 = 1;
        v36 = 1;
        goto LABEL_10;
      }
    }
  }
  if ( *(_QWORD *)(v11 - 8) == -2LL )
  {
    v7 = 1;
    v42 = 1;
LABEL_10:
    --v10;
  }
  v16 = *a3;
  v17 = 0LL;
  *(_OWORD *)v38 = *a3;
  v18 = (unsigned int)v38[1];
  if ( v10 )
  {
    v19 = 0LL;
    v37 = 0LL;
    while ( 1 )
    {
      v20 = (_QWORD *)(*v8 + v19);
      v21 = v20[2];
      if ( v21 )
      {
        if ( *(_BYTE *)(*(_QWORD *)v38[0] + 4LL * v18 + 7) != 0xFF )
          goto LABEL_38;
        if ( v20[3] >= 8uLL )
          v20 = (_QWORD *)*v20;
        v40[0] = v20;
        v40[1] = v21;
        *(_OWORD *)v38 = *(_OWORD *)JsonBuilder::find<>(a1 + 8, (__int64)v41, (__int64)v38, (__int64)v40);
        v16 = *(_OWORD *)v38;
        v18 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v38, 8));
        if ( !v18 )
          goto LABEL_18;
      }
      else
      {
        v22 = v20[4];
        if ( v22 != -1LL )
        {
          v23 = v18;
          v24 = *(_QWORD *)v38[0];
          if ( *(_BYTE *)(*(_QWORD *)v38[0] + 4LL * v18 + 7) != 0xFE )
            goto LABEL_38;
          CanIterateOver = JsonBuilder::CanIterateOver(v38[0], (const struct JsonConstIterator *)v38);
          if ( CanIterateOver )
            Index = JsonBuilder::NextIndex(v25, *(_DWORD *)(v24 + 4 * v23 + 8));
          v30 = 0;
          if ( CanIterateOver )
            v30 = JsonBuilder::NextIndex(v28, v27 + ((2 * (*(_DWORD *)(v24 + 4 * v23 + 4) & 0xFFFFFFu) + 15) >> 2));
          if ( v30 == Index )
            goto LABEL_38;
          v31 = 0;
          if ( CanIterateOver )
            v31 = JsonBuilder::NextIndex(v28, v27 + ((2 * (*(_DWORD *)(v24 + 4 * v23 + 4) & 0xFFFFFFu) + 15) >> 2));
          *(_QWORD *)&v39 = v28;
          DWORD2(v39) = v31;
          if ( v22 )
          {
            while ( 1 )
            {
              v32 = 0;
              if ( CanIterateOver )
                v32 = JsonBuilder::NextIndex(v28, *(_DWORD *)(v24 + 4 * v23 + 8));
              if ( v31 == v32 )
                break;
              DWORD2(v39) = JsonBuilder::NextIndex(v28, v31);
              v31 = DWORD2(v39);
              if ( v33 + 1 >= v22 )
                goto LABEL_33;
            }
LABEL_38:
            *(_DWORD *)(a2 + 8) = 0;
            *(_QWORD *)a2 = a1 + 8;
            return a2;
          }
LABEL_33:
          v16 = v39;
          v8 = a4;
          *(_OWORD *)v38 = v39;
          v18 = DWORD2(v39);
        }
      }
      ++v17;
      v19 = v37 + 40;
      v37 += 40LL;
      if ( v17 >= v10 )
      {
        v7 = v42;
        v5 = v36;
        break;
      }
    }
  }
  v34 = *(unsigned __int8 *)(*(_QWORD *)v16 + 4LL * v18 + 7);
  if ( v5 != (v34 == 255) || v7 != (v34 == 254) )
    goto LABEL_38;
LABEL_18:
  *(_OWORD *)a2 = v16;
  return a2;
}
