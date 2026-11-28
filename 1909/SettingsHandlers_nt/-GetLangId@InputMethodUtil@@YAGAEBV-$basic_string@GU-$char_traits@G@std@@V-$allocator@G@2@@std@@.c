/*
 * XREFs of ?GetLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060588
 * Callers:
 *     ?GetKlidLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180064D88 (-GetKlidLangId@InputMethodUtil@@YAGAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x18013FDF0 (-HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UE.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x180146674 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InputMethodUtil::GetLangId(const wchar_t *a1)
{
  bool v1; // cf
  bool v2; // zf
  __int64 result; // rax
  unsigned __int16 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 3) < 8uLL;
  v4 = 0;
  if ( !v1 )
    a1 = *(const wchar_t **)a1;
  v2 = swscanf(a1, L"%04hX", &v4) == 1;
  result = v4;
  if ( !v2 )
    return 0LL;
  return result;
}
