/*
 * XREFs of ?v_ResourceDllName@CSearchEverywhereTask@@UEAAPEBGW4UICORDNTYPE@CUICommandObject@@@Z @ 0x18023E650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall CSearchEverywhereTask::v_ResourceDllName(__int64 a1, int a2)
{
  const WCHAR *result; // rax

  result = L"explorer.exe";
  if ( a2 )
    return L"shell32.dll";
  return result;
}
