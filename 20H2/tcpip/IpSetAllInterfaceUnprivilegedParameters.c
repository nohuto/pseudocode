/*
 * XREFs of IpSetAllInterfaceUnprivilegedParameters @ 0x1C0150C40
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C01512EC (IppCommitSetAllInterfaceUnprivilegedParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C015569C (IppValidateSetAllInterfaceUnprivilegedParameters.c)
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
