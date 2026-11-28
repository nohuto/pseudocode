/*
 * XREFs of IppProcessJoinRequest @ 0x1C00A0D80
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0065C70 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppSetMulticastSessionState @ 0x1C00A0618 (IppSetMulticastSessionState.c)
 *     IppCreateMulticastSessionState @ 0x1C00A0E54 (IppCreateMulticastSessionState.c)
 *     IppGroupTrace @ 0x1C00A1260 (IppGroupTrace.c)
 *     IppFindMulticastSessionState @ 0x1C00A12B8 (IppFindMulticastSessionState.c)
 *     IppValidateMulticastOptions @ 0x1C00A1334 (IppValidateMulticastOptions.c)
 */

__int64 __fastcall IppProcessJoinRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rdi
  __int64 result; // rax
  __int64 MulticastSessionState; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx

  v7 = *(_QWORD *)(a1 + 40);
  result = IppValidateMulticastOptions(v7, a5, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a5, a4);
    if ( !MulticastSessionState )
      goto LABEL_3;
    v15 = *(_QWORD *)(MulticastSessionState + 56);
    if ( (*(_BYTE *)(*(_QWORD *)(v15 + 8) + 400LL) & 1) == 0 )
    {
      IppGroupTrace(v15, "Error processing join request : Group already exists", v7, a5);
      return 3221225485LL;
    }
    result = IppSetMulticastSessionState(v15, MulticastSessionState, 0, 0, 0LL);
    if ( (int)result >= 0 )
    {
LABEL_3:
      IppGroupTrace(v13, "Processing join request", v7, a5);
      return IppCreateMulticastSessionState(v14, a2, a1, a5, a4, 1, 0, 0LL, a6, a7);
    }
  }
  return result;
}
