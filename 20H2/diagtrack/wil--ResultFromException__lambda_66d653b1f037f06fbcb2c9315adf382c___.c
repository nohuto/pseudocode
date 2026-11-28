/*
 * XREFs of wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___ @ 0x1801ABCCC
 * Callers:
 *     ?InitializeRegistryBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801ACD80 (-InitializeRegistryBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     _lambda_66d653b1f037f06fbcb2c9315adf382c_::operator() @ 0x1801ACA68 (_lambda_66d653b1f037f06fbcb2c9315adf382c_--operator().c)
 */

__int64 wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___()
{
  wil *v0; // rcx
  __int64 result; // rax

  try
  {
    lambda_66d653b1f037f06fbcb2c9315adf382c_::operator()();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v0);
  }
  return result;
}
