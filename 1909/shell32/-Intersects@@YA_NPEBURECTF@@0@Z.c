/*
 * XREFs of ?Intersects@@YA_NPEBURECTF@@0@Z @ 0x180557D60
 * Callers:
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x18055799C (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?FallsWithin@@YA_NMMM@Z @ 0x180557BF8 (-FallsWithin@@YA_NMMM@Z.c)
 */

bool __fastcall Intersects(const struct RECTF *a1, const struct RECTF *a2)
{
  float v2; // xmm2_4
  float v3; // xmm1_4
  __int64 v4; // rdx
  __int64 v5; // rcx
  float v6; // xmm2_4
  float v7; // xmm1_4
  __int64 v8; // rcx
  bool result; // al

  v2 = *((float *)a2 + 2);
  v3 = *(float *)a2;
  result = 0;
  if ( FallsWithin(*(float *)a1, *(float *)a2, v2) || FallsWithin(*(float *)(v5 + 8), v3, v2) )
  {
    v6 = *(float *)(v4 + 12);
    v7 = *(float *)(v4 + 4);
    if ( FallsWithin(*(float *)(v5 + 4), v7, v6) || FallsWithin(*(float *)(v8 + 12), v7, v6) )
      return 1;
  }
  return result;
}
