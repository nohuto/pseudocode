/*
 * XREFs of IpSetAllSubInterfaceParameters @ 0x1C0177BE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C007C1B4 (IppDereferenceSubInterface.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C017863C (IppCommitSetAllSubInterfaceParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C017A3B0 (IppValidateSetAllSubInterfaceParameters.c)
 */

__int64 __fastcall IpSetAllSubInterfaceParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // edi
  __int64 v3; // rbx
  int v4; // edx
  int v5; // edx

  v1 = *(_DWORD *)(a1 + 52);
  v2 = 0;
  v3 = a1;
  if ( !v1 )
  {
    v2 = IppValidateSetAllSubInterfaceParameters();
    if ( (v2 & 0x80000000) != 0 )
      return v2;
    a1 = v3;
    goto LABEL_10;
  }
  v4 = v1 - 1;
  if ( !v4 )
    return (unsigned int)IppValidateSetAllSubInterfaceParameters();
  v5 = v4 - 1;
  if ( !v5 )
  {
LABEL_10:
    IppCommitSetAllSubInterfaceParameters(a1);
    return v2;
  }
  if ( v5 == 1 )
  {
    IppDereferenceSubInterface(*(volatile signed __int32 **)(a1 + 56));
    *(_QWORD *)(v3 + 56) = 0LL;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
