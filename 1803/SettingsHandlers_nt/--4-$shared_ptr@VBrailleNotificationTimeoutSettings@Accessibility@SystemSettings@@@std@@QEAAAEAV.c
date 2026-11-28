/*
 * XREFs of ??4?$shared_ptr@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180022440
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x1800A4C10 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 *     ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x180225D5C (-CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<SystemSettings::Accessibility::BrailleNotificationTimeoutSettings>::operator=(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  std::_Ref_count_base *v5; // rcx
  char v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  if ( &v7 != (char *)a2 )
  {
    v3 = a2[1];
    a2[1] = 0LL;
    v4 = *a2;
    *a2 = 0LL;
  }
  v5 = (std::_Ref_count_base *)a1[1];
  a1[1] = v3;
  *a1 = v4;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
