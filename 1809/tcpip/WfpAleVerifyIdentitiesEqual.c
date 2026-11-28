/*
 * XREFs of WfpAleVerifyIdentitiesEqual @ 0x1C0168690
 * Callers:
 *     IPsecArePeerTokenIdentitiesSame @ 0x1C023D428 (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecComparePeerImpTokens @ 0x1C023D504 (IPsecComparePeerImpTokens.c)
 *     IPsecCompareTokens @ 0x1C023D698 (IPsecCompareTokens.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     WfpAleIsSystemSid @ 0x1C015F740 (WfpAleIsSystemSid.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0169A58 (WfpAleAcquireTokenInformation.c)
 */

__int64 __fastcall WfpAleVerifyIdentitiesEqual(__int64 a1, __int64 a2, char a3, BOOLEAN *a4)
{
  __int64 v5; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // ebp
  __int64 v11; // rax
  BOOLEAN v12; // al
  void *v13; // rdx
  void *v14; // rcx
  _QWORD v16[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v16[0] = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  *a4 = 0;
  v8 = WfpAleAcquireTokenInformation(a1, v16);
  v9 = v16[0];
  v10 = v8;
  if ( !v8 )
  {
    v11 = WfpAleAcquireTokenInformation(a2, &v17);
    v5 = v17;
    v10 = v11;
    if ( !v11 )
    {
      v12 = RtlEqualSid(**(PSID **)(*(_QWORD *)(v9 + 112) + 8LL), **(PSID **)(*(_QWORD *)(v17 + 112) + 8LL));
      *a4 = v12;
      if ( a3
        && !v12
        && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(*(_QWORD *)(v9 + 112) + 8LL))
        && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(*(_QWORD *)(v5 + 112) + 8LL)) )
      {
        *a4 = 1;
      }
      if ( EvaluateCurrentState((unsigned int **)&g_Feature_2332967225_63741244_FeatureDescriptorDetails) )
      {
        if ( a3 )
        {
          if ( *a4 )
          {
            v13 = *(void **)(v5 + 168);
            v14 = *(void **)(v9 + 168);
            if ( (v14 == 0LL) != (v13 == 0LL) || v14 && !RtlEqualSid(v14, v13) )
              *a4 = 0;
          }
        }
      }
    }
  }
  if ( v9 )
    WfpAleDecrementWaitRef(v9 + 16);
  if ( v5 )
    WfpAleDecrementWaitRef(v5 + 16);
  return v10;
}
