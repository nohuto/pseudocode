/*
 * XREFs of CleanLocaleName @ 0x1800440F4
 * Callers:
 *     CopyLocaleNames @ 0x180043F58 (CopyLocaleNames.c)
 *     GetRegionName @ 0x180044068 (GetRegionName.c)
 *     DeriveReadingLayout @ 0x1800AE080 (DeriveReadingLayout.c)
 *     GetLanguageName @ 0x1800AE800 (GetLanguageName.c)
 *     GetScriptName @ 0x1800AEA30 (GetScriptName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CleanLocaleName(__int64 a1, __int16 *a2, int a3, int *a4, int *a5, int *a6, _DWORD *a7)
{
  __int16 *v7; // r10
  __int16 *v8; // r11
  int v9; // edx
  __int64 v10; // r12
  int v11; // ebx
  __int16 *v12; // r9
  int v13; // r15d
  int v14; // r14d
  int v15; // edi
  int v16; // esi
  int v17; // ebp
  int v18; // r8d
  __int64 v19; // r13
  __int16 v20; // cx
  __int16 v21; // cx
  __int16 v22; // ax
  __int16 v23; // cx
  __int16 v24; // cx
  __int16 v25; // cx
  __int16 v27; // cx
  __int16 v28; // ax
  __int16 v29; // cx
  bool v30; // cc
  __int16 v31; // ax
  __int16 v32; // cx
  __int16 v33; // ax
  __int16 v34; // cx
  __int16 v35; // cx
  __int16 v36; // ax
  __int16 v37; // cx
  __int64 v38; // [rsp+40h] [rbp+8h]
  int v39; // [rsp+50h] [rbp+18h]

  v7 = a2;
  v8 = a2;
  v39 = 1;
  v9 = 0;
  v10 = 0LL;
  v11 = 0;
  v12 = &v7[a3];
  LODWORD(v38) = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( v7 >= v12 )
    return 0LL;
  v19 = a1 - (_QWORD)v7;
  while ( 1 )
  {
    v20 = *(__int16 *)((char *)v8 + v19);
    *v8 = v20;
    if ( v20 != 45 && v20 != 95 && v20 )
    {
      if ( (unsigned __int16)(v20 - 97) <= 0x19u || (unsigned __int16)(v20 - 65) <= 0x19u )
      {
        v15 = 1;
      }
      else if ( (unsigned __int16)(v20 - 48) > 9u )
      {
        v17 = 1;
      }
      else
      {
        v16 = 1;
      }
      goto LABEL_8;
    }
    if ( v39 && (v20 == 45 || v20 == 95) )
    {
      if ( v9 >= 2 )
        v38 = v10 >> 1;
      else
        v39 = 0;
    }
    if ( !v18 )
    {
      if ( (unsigned int)(v9 - 2) <= 1 && v15 && !v16 && !v17 )
        v11 = v9;
      goto LABEL_19;
    }
    if ( v11 <= 0 )
      goto LABEL_19;
    if ( v18 == 1 )
    {
      if ( v9 == 4 )
      {
        if ( v15 && !v16 && !v17 )
          v13 = 4;
        goto LABEL_19;
      }
    }
    else if ( v18 != 2 || v13 <= 0 )
    {
      goto LABEL_19;
    }
    if ( v9 == 2 )
    {
      if ( !v15 )
        goto LABEL_19;
      if ( !v16 )
        goto LABEL_72;
    }
    if ( v9 == 3 && v16 && !v15 )
    {
LABEL_72:
      if ( !v17 )
        v14 = v9;
    }
LABEL_19:
    if ( !v20 )
      break;
    ++v18;
    v17 = 0;
    v9 = -1;
    v16 = 0;
    v15 = 0;
LABEL_8:
    ++v9;
    ++v8;
    v10 += 2LL;
    if ( v8 >= v12 )
      return 0LL;
  }
  if ( v8 >= v12 )
    return 0LL;
  *v8 = 0;
  if ( v11 > 0 )
  {
    v21 = *v7 + 32;
    v22 = v7[1];
    if ( (unsigned __int16)(*v7 - 65) > 0x19u )
      v21 = *v7;
    *v7 = v21;
    v23 = v7[1] + 32;
    if ( (unsigned __int16)(v22 - 65) > 0x19u )
      v23 = v7[1];
    v7[1] = v23;
    if ( v11 == 3 )
    {
      v24 = v7[2] + 32;
      if ( (unsigned __int16)(v7[2] - 65) > 0x19u )
        v24 = v7[2];
      v7[2] = v24;
    }
    v7 += v11 + 1;
  }
  if ( v13 > 0 )
  {
    v27 = *v7 - 32;
    v28 = v7[1];
    if ( (unsigned __int16)(*v7 - 97) > 0x19u )
      v27 = *v7;
    *v7 = v27;
    v29 = v7[1] + 32;
    v30 = (unsigned __int16)(v28 - 65) <= 0x19u;
    v31 = v7[2];
    if ( !v30 )
      v29 = v7[1];
    v7[1] = v29;
    v32 = v7[2] + 32;
    v30 = (unsigned __int16)(v31 - 65) <= 0x19u;
    v33 = v7[3];
    if ( !v30 )
      v32 = v7[2];
    v7[2] = v32;
    v34 = v7[3] + 32;
    if ( (unsigned __int16)(v33 - 65) > 0x19u )
      v34 = v7[3];
    v7[3] = v34;
    v7 += v13 + 1;
  }
  if ( v14 == 2 )
  {
    v35 = *v7 - 32;
    v36 = v7[1];
    if ( (unsigned __int16)(*v7 - 97) > 0x19u )
      v35 = *v7;
    *v7 = v35;
    v37 = v7[1] - 32;
    if ( (unsigned __int16)(v36 - 97) > 0x19u )
      v37 = v7[1];
    v7[1] = v37;
    v7 += 3;
  }
  if ( v11 > 0 )
  {
    while ( v7 < v12 && *v7 )
    {
      v25 = *v7 + 32;
      if ( (unsigned __int16)(*v7 - 65) > 0x19u )
        v25 = *v7;
      *v7++ = v25;
    }
  }
  if ( a4 )
    *a4 = v11;
  if ( a5 )
    *a5 = v13;
  if ( a6 )
    *a6 = v14;
  if ( a7 )
    *a7 = v38;
  return 1LL;
}
