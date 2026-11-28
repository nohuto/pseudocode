/*
 * XREFs of CleanLocaleName @ 0x180081094
 * Callers:
 *     CopyLocaleNames @ 0x180080E90 (CopyLocaleNames.c)
 *     GetRegionName @ 0x180080FBC (GetRegionName.c)
 *     DeriveReadingLayout @ 0x1800ECB44 (DeriveReadingLayout.c)
 *     GetLanguageName @ 0x1800ED564 (GetLanguageName.c)
 *     GetScriptName @ 0x1800ED710 (GetScriptName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CleanLocaleName(__int64 a1, __int16 *a2, int a3, int *a4, int *a5, int *a6, _DWORD *a7)
{
  int v7; // r9d
  __int64 v8; // r12
  __int16 *v9; // r10
  int v10; // edi
  __int16 *v11; // r14
  int v12; // r15d
  int v13; // ebp
  int v14; // r11d
  int v15; // ebx
  int v16; // esi
  int v17; // r8d
  __int64 v18; // r13
  __int16 v19; // cx
  __int16 v20; // cx
  __int16 v21; // ax
  __int16 v22; // cx
  __int16 v23; // cx
  __int16 v24; // cx
  __int16 v26; // cx
  __int16 v27; // cx
  __int16 v28; // cx
  __int16 v29; // ax
  __int16 v30; // cx
  bool v31; // cc
  __int16 v32; // ax
  __int16 v33; // cx
  __int16 v34; // ax
  __int16 v35; // cx
  int v36; // [rsp+48h] [rbp+8h]
  __int64 v37; // [rsp+50h] [rbp+10h]
  __int16 v38; // [rsp+58h] [rbp+18h]

  v7 = 0;
  v8 = 0LL;
  v36 = 1;
  LODWORD(v37) = 0;
  v9 = a2;
  v10 = 0;
  v11 = &a2[a3];
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( a2 < v11 )
  {
    v18 = a1 - (_QWORD)a2;
    while ( 1 )
    {
      v19 = *(__int16 *)((char *)a2 + v18);
      *a2 = v19;
      if ( v19 == 95 )
      {
        v19 = 45;
        *a2 = 45;
      }
      if ( v19 != 45 && v19 )
      {
        if ( (unsigned __int16)(v19 - 97) <= 0x19u || (unsigned __int16)(v19 - 65) <= 0x19u )
        {
          v14 = 1;
        }
        else if ( (unsigned __int16)(v19 - 48) > 9u )
        {
          v16 = 1;
        }
        else
        {
          v15 = 1;
        }
        goto LABEL_9;
      }
      if ( v19 == 45 && v36 )
      {
        if ( v17 < 2 )
          v36 = 0;
        else
          v37 = v8 >> 1;
      }
      if ( !v7 )
      {
        if ( (unsigned int)(v17 - 2) <= 1 && v14 && !v15 && !v16 )
          v10 = v17;
        goto LABEL_21;
      }
      if ( v10 > 0 )
      {
        if ( v7 == 1 )
        {
          if ( v17 == 4 )
          {
            if ( v14 && !v15 && !v16 )
              v12 = 4;
            goto LABEL_21;
          }
        }
        else if ( v7 != 2 || v12 <= 0 )
        {
          goto LABEL_21;
        }
        if ( v17 == 2 )
        {
          if ( !v14 )
            goto LABEL_21;
          if ( !v15 )
            goto LABEL_63;
        }
        if ( v17 == 3 && v15 && !v14 )
        {
LABEL_63:
          if ( !v16 )
            v13 = v17;
        }
      }
LABEL_21:
      if ( !v19 )
      {
        LODWORD(v8) = v37;
        goto LABEL_23;
      }
      ++v7;
      v16 = 0;
      v17 = -1;
      v15 = 0;
      v14 = 0;
LABEL_9:
      ++v17;
      ++a2;
      v8 += 2LL;
      if ( a2 >= v11 )
      {
        LODWORD(v8) = v37;
        goto LABEL_85;
      }
    }
  }
  v19 = v38;
LABEL_85:
  if ( v19 )
    return 0LL;
LABEL_23:
  if ( a2 >= v11 )
    return 0LL;
  *a2 = 0;
  if ( v10 > 0 )
  {
    v20 = *v9 + 32;
    v21 = v9[1];
    if ( (unsigned __int16)(*v9 - 65) > 0x19u )
      v20 = *v9;
    *v9 = v20;
    v22 = v9[1] + 32;
    if ( (unsigned __int16)(v21 - 65) > 0x19u )
      v22 = v9[1];
    v9[1] = v22;
    if ( v10 == 3 )
    {
      v23 = v9[2] + 32;
      if ( (unsigned __int16)(v9[2] - 65) > 0x19u )
        v23 = v9[2];
      v9[2] = v23;
    }
    v9 += v10 + 1;
  }
  if ( v12 > 0 )
  {
    v28 = *v9 - 32;
    v29 = v9[1];
    if ( (unsigned __int16)(*v9 - 97) > 0x19u )
      v28 = *v9;
    *v9 = v28;
    v30 = v9[1] + 32;
    v31 = (unsigned __int16)(v29 - 65) <= 0x19u;
    v32 = v9[2];
    if ( !v31 )
      v30 = v9[1];
    v9[1] = v30;
    v33 = v9[2] + 32;
    v31 = (unsigned __int16)(v32 - 65) <= 0x19u;
    v34 = v9[3];
    if ( !v31 )
      v33 = v9[2];
    v9[2] = v33;
    v35 = v9[3] + 32;
    if ( (unsigned __int16)(v34 - 65) > 0x19u )
      v35 = v9[3];
    v9[3] = v35;
    v9 += v12 + 1;
  }
  if ( v13 == 2 )
  {
    v26 = *v9;
    if ( (unsigned __int16)(*v9 - 97) <= 0x19u )
      v26 -= 32;
    *v9 = v26;
    v27 = v9[1];
    if ( (unsigned __int16)(v27 - 97) <= 0x19u )
      v27 -= 32;
    v9[1] = v27;
    v9 += 3;
  }
  if ( v10 > 0 )
  {
    while ( v9 < v11 && *v9 )
    {
      v24 = *v9 + 32;
      if ( (unsigned __int16)(*v9 - 65) > 0x19u )
        v24 = *v9;
      *v9++ = v24;
    }
  }
  if ( a4 )
    *a4 = v10;
  if ( a5 )
    *a5 = v12;
  if ( a6 )
    *a6 = v13;
  if ( a7 )
    *a7 = v8;
  return 1LL;
}
