/*
 * XREFs of ?UninstallLanguageExtensionPackIfApplicable@CLanguageLogicSingleton@@IEAAJPEBG@Z @ 0x180050D00
 * Callers:
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164774 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     wil::ResultFromException__lambda_92afcdfd42a9a90db8569288f542dcc4___ @ 0x18004D0AC (wil--ResultFromException__lambda_92afcdfd42a9a90db8569288f542dcc4___.c)
 */

__int64 __fastcall CLanguageLogicSingleton::UninstallLanguageExtensionPackIfApplicable(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  const unsigned __int16 **v3; // [rsp+30h] [rbp+8h] BYREF
  const unsigned __int16 *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v3 = &v4;
  return wil::ResultFromException__lambda_92afcdfd42a9a90db8569288f542dcc4___(&v3);
}
