/*
 * XREFs of ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x1801B1EE4
 * Callers:
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1801B21F8 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        _QWORD *a4)
{
  _QWORD *v6; // r14
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  const WCHAR *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // r15d
  int v14; // ebp
  __int128 v15; // xmm1
  unsigned int v16; // r9d
  __int64 v17; // rcx
  _QWORD *v18; // rcx
  _QWORD *v19; // r11
  __int64 v20; // r10
  __int64 v21; // rcx
  unsigned __int64 v22; // r14
  __int64 v23; // r12
  __int64 v24; // r13
  JsonBuilder *v25; // rcx
  bool CanIterateOver; // si
  int v27; // r9d
  JsonBuilder *v28; // r10
  unsigned int Index; // r11d
  unsigned int v30; // eax
  unsigned int v31; // r11d
  unsigned int v32; // eax
  __int64 v33; // r9
  char v34; // r8
  __int64 v36; // [rsp+20h] [rbp-88h]
  JsonBuilder *v37[2]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v38; // [rsp+40h] [rbp-68h]
  _QWORD v39[2]; // [rsp+50h] [rbp-58h] BYREF
  char v40[16]; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int64 v42; // [rsp+C0h] [rbp+18h]

  v6 = a4;
  v7 = (a4[1] - *a4) / 40LL;
  v8 = *a4 + 40 * v7;
  v9 = v8 - 40;
  if ( *(_QWORD *)(v8 - 16) >= 8uLL )
    v9 = *(_QWORD *)(v8 - 40);
  if ( *(_QWORD *)(v8 - 24) == 1LL )
  {
    v10 = L"*";
    v11 = 1LL;
    v12 = v9 - (_QWORD)L"*";
    while ( *(const WCHAR *)((char *)v10 + v12) == *v10 )
    {
      ++v10;
      if ( !--v11 )
      {
        --v7;
        v13 = 1;
        v14 = 0;
        goto LABEL_10;
      }
    }
  }
  v13 = 0;
  v14 = 0;
  if ( *(_QWORD *)(v8 - 8) == -2LL )
  {
    --v7;
    v14 = 1;
  }
LABEL_10:
  v15 = *a3;
  *(_OWORD *)v37 = *a3;
  v16 = (unsigned int)v37[1];
  v42 = 0LL;
  if ( v7 )
  {
    v17 = 0LL;
    v36 = 0LL;
    do
    {
      v18 = (_QWORD *)(*v6 + v17);
      v19 = v18;
      if ( v18[3] >= 8uLL )
        v19 = (_QWORD *)*v18;
      v20 = v18[2];
      if ( v20 )
      {
        v21 = a1 + 8;
        if ( *(_BYTE *)(*(_QWORD *)v37[0] + 4LL * v16 + 7) != 0xFF )
        {
          *(_QWORD *)a2 = v21;
          goto LABEL_38;
        }
        v39[0] = v19;
        v39[1] = v20;
        *(_OWORD *)v37 = *(_OWORD *)JsonBuilder::find<>(v21, (__int64)v40, (__int64)v37, (__int64)v39);
        v15 = *(_OWORD *)v37;
        v16 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v37, 8));
        if ( !v16 )
          goto LABEL_17;
      }
      else
      {
        v22 = v18[4];
        if ( v22 != -1LL )
        {
          v23 = v16;
          v24 = *(_QWORD *)v37[0];
          if ( *(_BYTE *)(*(_QWORD *)v37[0] + 4LL * v16 + 7) != 0xFE )
            goto LABEL_37;
          CanIterateOver = JsonBuilder::CanIterateOver(v37[0], (const struct JsonConstIterator *)v37);
          if ( CanIterateOver )
            Index = JsonBuilder::NextIndex(v25, *(_DWORD *)(v24 + 4 * v23 + 8));
          v30 = 0;
          if ( CanIterateOver )
            v30 = JsonBuilder::NextIndex(v28, v27 + ((2 * (*(_DWORD *)(v24 + 4 * v23 + 4) & 0xFFFFFFu) + 15) >> 2));
          if ( v30 == Index )
            goto LABEL_37;
          v31 = 0;
          if ( CanIterateOver )
            v31 = JsonBuilder::NextIndex(v28, v27 + ((2 * (*(_DWORD *)(v24 + 4 * v23 + 4) & 0xFFFFFFu) + 15) >> 2));
          *(_QWORD *)&v38 = v28;
          DWORD2(v38) = v31;
          if ( v22 )
          {
            do
            {
              v32 = 0;
              if ( CanIterateOver )
                v32 = JsonBuilder::NextIndex(v28, *(_DWORD *)(v24 + 4 * v23 + 8));
              if ( v31 == v32 )
                goto LABEL_37;
              DWORD2(v38) = JsonBuilder::NextIndex(v28, v31);
              v31 = DWORD2(v38);
            }
            while ( v33 + 1 < v22 );
          }
          v15 = v38;
          *(_OWORD *)v37 = v38;
          v16 = DWORD2(v38);
        }
        v6 = a4;
      }
      v17 = v36 + 40;
      ++v42;
      v36 += 40LL;
    }
    while ( v42 < v7 );
  }
  v34 = *(_BYTE *)(*(_QWORD *)v15 + 4LL * v16 + 7);
  if ( v13 == (v34 == -1) && v14 == (v34 == -2) )
  {
LABEL_17:
    *(_OWORD *)a2 = v15;
  }
  else
  {
LABEL_37:
    *(_QWORD *)a2 = a1 + 8;
LABEL_38:
    *(_DWORD *)(a2 + 8) = 0;
  }
  return a2;
}
