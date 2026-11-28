/*
 * XREFs of AleSetFlowPreclassified @ 0x1C0130D84
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C000D340 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0014420 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeReceive @ 0x1C001B840 (WfpAlepAuthorizeReceive.c)
 *     WfpAlePreClassify @ 0x1C0045B58 (WfpAlePreClassify.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005082C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C0054124 (WfpAlepAuthorizeSend.c)
 *     AleProcessPreclassifyReauth @ 0x1C012FF54 (AleProcessPreclassifyReauth.c)
 * Callees:
 *     <none>
 */

void __fastcall AleSetFlowPreclassified(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx

  v2 = a2 - 82;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
    {
LABEL_10:
      _InterlockedOr((volatile signed __int32 *)(a1 + 444), 4u);
      return;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
LABEL_9:
      _InterlockedOr((volatile signed __int32 *)(a1 + 444), 2u);
      return;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
LABEL_8:
      _InterlockedOr((volatile signed __int32 *)(a1 + 444), 8u);
      return;
    }
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
          goto LABEL_8;
        goto LABEL_9;
      }
      goto LABEL_10;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 444), 1u);
}
