/*
 * XREFs of wil::ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af___ @ 0x1800AA824
 * Callers:
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800ABBC0 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af___(_QWORD **a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)**a1 + 16LL))(**a1, *a1[1]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
