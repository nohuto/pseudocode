/*
 * XREFs of sub_18010CBB0 @ 0x18010CBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804A14B4 @ 0x1804A14B4 (sub_1804A14B4.c)
 */

__int64 __fastcall sub_18010CBB0(__int64 a1, __int64 a2, struct DirectUI::Element *a3, int a4, int a5, __int64 a6)
{
  __int64 v6; // rdi
  int v8; // ebp
  unsigned int LayoutChildCount; // r13d
  int v12; // r9d
  int v13; // r10d
  int v14; // r8d
  int v15; // ecx
  int v16; // r15d
  int v17; // eax
  int v18; // edx
  int v19; // r14d
  unsigned int v20; // r11d
  int v21; // ebp
  __int64 v22; // r9
  __int64 v23; // r10
  int v24; // edx
  int v25; // ebp
  int v26; // ecx
  int v27; // eax
  bool v28; // zf
  int v29; // eax
  int v30; // ecx
  unsigned int v31; // eax
  int v32; // eax
  int v33; // [rsp+40h] [rbp-38h] BYREF
  int v34; // [rsp+44h] [rbp-34h] BYREF
  int v35; // [rsp+4Ch] [rbp-2Ch]

  v6 = a2;
  *(_QWORD *)a2 = 0LL;
  v8 = (int)a3;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)a1, a3);
  if ( !LayoutChildCount )
    goto LABEL_2;
  v33 = 0;
  v34 = 0;
  sub_1804A14B4(a1, v8, a4, a5, a6, (__int64)&v33, (__int64)&v34);
  if ( *(int *)(a1 + 40) <= 0 )
    goto LABEL_2;
  v12 = 1;
  v13 = a4 / *(_DWORD *)(a1 + 40);
  if ( v13 < 1 )
    v13 = 1;
  v35 = v13;
  v14 = v34 / v13;
  if ( v34 / v13 <= v33 )
    v14 = v33;
  do
  {
    v15 = v14;
    v16 = 0x7FFFFFFF;
    if ( a5 < v14 )
      v14 = a5;
    v17 = 0;
    if ( a5 >= v15 )
      v17 = v12;
    v18 = 0;
    v19 = 0;
    v34 = v17;
    v20 = 0;
    v12 = v17;
    do
    {
      v21 = v18;
      if ( v19 >= v13 )
        break;
      if ( v18 || !*(_DWORD *)(28LL * v20 + *(_QWORD *)(a1 + 32) + 24) )
      {
        v22 = *(_QWORD *)(a1 + 32);
        v23 = 28LL * v20;
        v24 = *(_DWORD *)(v23 + v22 + 4) + v18;
        if ( !v21 )
          v24 += *(_DWORD *)(v23 + v22 + 12);
        v25 = v24;
        if ( v20 == LayoutChildCount - 1 )
          v26 = 0;
        else
          v26 = *(_DWORD *)(28LL * (v20 + 1) + v22 + 12);
        v27 = *(_DWORD *)(v23 + v22 + 20);
        if ( v27 <= v26 )
          v27 = v26;
        v18 = v27 + v24;
        if ( v18 <= v14 )
        {
          v12 = v34;
        }
        else
        {
          v28 = *(_DWORD *)(v23 + v22 + 24) == 0;
          v12 = v34;
          if ( v28 )
          {
            ++v19;
            v29 = v18 - v14;
            v30 = 0;
            v18 = 0;
            if ( v16 < v29 )
              v29 = v16;
            v16 = v29;
            goto LABEL_31;
          }
          v18 = v25;
        }
      }
      v30 = 1;
LABEL_31:
      v13 = v35;
      v31 = v20 + 1;
      if ( !v30 )
        v31 = v20;
      v20 = v31;
      if ( v19 >= v35 && v12 )
      {
        v32 = 0;
        v14 += v16;
        goto LABEL_38;
      }
    }
    while ( v31 < LayoutChildCount );
    v32 = 1;
LABEL_38:
    ;
  }
  while ( !v32 );
  v6 = a2;
  if ( *(_DWORD *)(a2 + 4) < a4 )
    a4 = *(_DWORD *)(a2 + 4);
  *(_DWORD *)a2 = a4;
  *(_DWORD *)(a2 + 4) = v14;
LABEL_2:
  DirectUI::Layout::ClearCacheDirty((DirectUI::Layout *)a1);
  return v6;
}
