/*
 * XREFs of wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___ @ 0x1800BDE80
 * Callers:
 *     ?InitializeRegistryBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800C039C (-InitializeRegistryBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     _lambda_66d653b1f037f06fbcb2c9315adf382c_::operator() @ 0x1800BFCD4 (_lambda_66d653b1f037f06fbcb2c9315adf382c_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_66d653b1f037f06fbcb2c9315adf382c_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
