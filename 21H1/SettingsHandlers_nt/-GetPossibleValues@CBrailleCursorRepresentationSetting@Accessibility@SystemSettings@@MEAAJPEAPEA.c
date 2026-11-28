/*
 * XREFs of ?GetPossibleValues@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18002C2D0
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetListValues @ 0x18001C7F4 (_anonymous_namespace_--GetListValues.c)
 *     ?GetCursorRepresentationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180024E74 (-GetCursorRepresentationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$s.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        struct IInspectable **a2)
{
  _QWORD *CursorRepresentationSettings; // rax
  unsigned int ListValues; // eax
  volatile signed __int32 *v5; // rbx
  unsigned int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-10h]

  CursorRepresentationSettings = SystemSettings::Accessibility::CBrailleLogicSingleton::GetCursorRepresentationSettings(
                                   (__int64)this,
                                   &v8);
  ListValues = anonymous_namespace_::GetListValues((__int64 *)(*CursorRepresentationSettings + 8LL), a2);
  v5 = v9;
  v6 = ListValues;
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  return v6;
}
