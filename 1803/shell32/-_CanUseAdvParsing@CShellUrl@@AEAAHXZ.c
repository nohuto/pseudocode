/*
 * XREFs of ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x1800ACDB4
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800ADC00 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x1802A7DC0 (-Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CShellUrl::_CanUseAdvParsing(CShellUrl *this)
{
  int result; // eax

  result = dword_1805F9774;
  if ( dword_1805F9774 == 2 )
  {
    result = SHRegGetBoolValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
               L"UseShellParsing",
               1);
    dword_1805F9774 = result;
  }
  return result;
}
