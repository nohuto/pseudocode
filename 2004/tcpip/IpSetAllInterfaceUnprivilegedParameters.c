/*
 * XREFs of IpSetAllInterfaceUnprivilegedParameters @ 0x1C0150030
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C01506DC (IppCommitSetAllInterfaceUnprivilegedParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C0154A7C (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 */

__int64 __fastcall IpSetAllInterfaceUnprivilegedParameters(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  result = IppValidateSetAllInterfaceUnprivilegedParameters();
  if ( (int)result >= 0 )
    return IppCommitSetAllInterfaceUnprivilegedParameters(a1);
  return result;
}
