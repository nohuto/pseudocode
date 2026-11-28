/*
 * XREFs of ?Intersects@@YA_NPEBURECTF@@0@Z @ 0x18000AB6C
 * Callers:
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x18000AAA4 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Intersects(const struct RECTF *a1, const struct RECTF *a2)
{
  float v2; // xmm3_4
  float v3; // xmm4_4
  float v4; // xmm1_4
  float v5; // xmm2_4
  float v6; // xmm0_4
  bool v7; // cf
  char v8; // al
  float v9; // xmm0_4
  bool v10; // cf
  char v11; // al
  float v12; // xmm0_4
  bool v13; // cf
  char v14; // al
  float v16; // xmm0_4
  bool v17; // cf
  char v18; // al

  v2 = *(float *)a2;
  v3 = *((float *)a2 + 2);
  v4 = *((float *)a2 + 1);
  v5 = *((float *)a2 + 3);
  v6 = *(float *)a1;
  if ( v3 <= *(float *)a2 )
  {
    if ( v6 < v3 )
      goto LABEL_5;
    v7 = v2 < v6;
  }
  else
  {
    if ( v6 < v2 )
    {
LABEL_5:
      v8 = 0;
      goto LABEL_6;
    }
    v7 = v3 < v6;
  }
  if ( v7 )
    goto LABEL_5;
  v8 = 1;
LABEL_6:
  if ( v8 )
    goto LABEL_7;
  v16 = *((float *)a1 + 2);
  if ( v3 <= v2 )
  {
    if ( v16 < v3 )
      goto LABEL_25;
    v17 = v2 < v16;
  }
  else
  {
    if ( v16 < v2 )
    {
LABEL_25:
      v18 = 0;
      goto LABEL_26;
    }
    v17 = v3 < v16;
  }
  if ( v17 )
    goto LABEL_25;
  v18 = 1;
LABEL_26:
  if ( !v18 )
    return 0;
LABEL_7:
  v9 = *((float *)a1 + 1);
  if ( v5 <= v4 )
  {
    if ( v9 < v5 )
      goto LABEL_11;
    v10 = v4 < v9;
  }
  else
  {
    if ( v9 < v4 )
    {
LABEL_11:
      v11 = 0;
      goto LABEL_12;
    }
    v10 = v5 < v9;
  }
  if ( v10 )
    goto LABEL_11;
  v11 = 1;
LABEL_12:
  if ( v11 )
    return 1;
  v12 = *((float *)a1 + 3);
  if ( v5 <= v4 )
  {
    if ( v12 < v5 )
      goto LABEL_17;
    v13 = v4 < v12;
  }
  else
  {
    if ( v12 < v4 )
    {
LABEL_17:
      v14 = 0;
      return v14 != 0;
    }
    v13 = v5 < v12;
  }
  if ( v13 )
    goto LABEL_17;
  v14 = 1;
  return v14 != 0;
}
