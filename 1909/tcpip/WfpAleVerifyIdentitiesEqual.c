/*
 * XREFs of WfpAleVerifyIdentitiesEqual @ 0x1C0169D00
 * Callers:
 *     IPsecArePeerTokenIdentitiesSame @ 0x1C0241590 (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecComparePeerImpTokens @ 0x1C024166C (IPsecComparePeerImpTokens.c)
 *     IPsecCompareTokens @ 0x1C0241800 (IPsecCompareTokens.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 *     WfpAleIsSystemSid @ 0x1C0161090 (WfpAleIsSystemSid.c)
 *     WfpAleAcquireTokenInformation @ 0x1C016B34C (WfpAleAcquireTokenInformation.c)
 */

__int64 __fastcall WfpAleVerifyIdentitiesEqual(__int64 a1, __int64 a2, char a3, BOOLEAN *a4)
{
  __int64 v5; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // esi
  __int64 v11; // rax
  BOOLEAN v12; // al
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v14[0] = 0LL;
  v5 = 0LL;
  v15 = 0LL;
  *a4 = 0;
  v8 = WfpAleAcquireTokenInformation(a1, v14);
  v9 = v14[0];
  v10 = v8;
  if ( !v8 )
  {
    v11 = WfpAleAcquireTokenInformation(a2, &v15);
    v5 = v15;
    v10 = v11;
    if ( !v11 )
    {
      v12 = RtlEqualSid(**(PSID **)(*(_QWORD *)(v9 + 144) + 8LL), **(PSID **)(*(_QWORD *)(v15 + 144) + 8LL));
      *a4 = v12;
      if ( a3 )
      {
        if ( !v12
          && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(*(_QWORD *)(v9 + 144) + 8LL))
          && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(*(_QWORD *)(v5 + 144) + 8LL)) )
        {
          *a4 = 1;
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
