/*
 * XREFs of BuildTrusteeWithObjectsAndSidW @ 0x180103BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall BuildTrusteeWithObjectsAndSidW(
        PTRUSTEE_W pTrustee,
        POBJECTS_AND_SID pObjSid,
        GUID *pObjectGuid,
        GUID *pInheritedObjectGuid,
        PSID pSid)
{
  int v5; // eax

  *(_QWORD *)&pTrustee->TrusteeForm = 3LL;
  v5 = 0;
  pTrustee->pMultipleTrustee = 0LL;
  pTrustee->MultipleTrusteeOperation = NO_MULTIPLE_TRUSTEE;
  pTrustee->ptstrName = (LPWCH)pObjSid;
  pObjSid->ObjectsPresent = 0;
  pObjSid->ObjectTypeGuid = 0u;
  pObjSid->InheritedObjectTypeGuid = 0u;
  if ( pObjectGuid )
  {
    v5 = 1;
    pObjSid->ObjectsPresent = 1;
    pObjSid->ObjectTypeGuid = *pObjectGuid;
  }
  if ( pInheritedObjectGuid )
  {
    pObjSid->ObjectsPresent = v5 | 2;
    pObjSid->InheritedObjectTypeGuid = *pInheritedObjectGuid;
  }
  pObjSid->pSid = (SID *)pSid;
}
