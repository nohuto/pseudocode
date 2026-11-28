/*
 * XREFs of wil::ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af___ @ 0x180036E70
 * Callers:
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180036EA8 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af___(__int64 **a1)
{
  __int64 v1; // rcx
  wil *v2; // rcx
  __int64 result; // rax

  v1 = **a1;
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
