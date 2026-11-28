/*
 * XREFs of ?GetPossibleValues@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BA430
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_CreateCursorDataVector@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJQEAPEBG_KPEAPEAUIInspectable@@@Z @ 0x1800BAB54 (-_CreateCursorDataVector@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJQEAPEBG_KPEAPEAUIInsp.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorSetting::GetPossibleValues(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        struct IInspectable **a2,
        unsigned __int64 a3)
{
  const wchar_t *v3; // rax
  unsigned __int16 *v5; // [rsp+20h] [rbp-28h] BYREF
  const wchar_t *v6; // [rsp+28h] [rbp-20h]
  const wchar_t *v7; // [rsp+30h] [rbp-18h]

  if ( *(_BYTE *)(*((_QWORD *)this + 11) + 24LL) )
  {
    v5 = L"White";
    v6 = L"Black";
    v3 = L"Inverted";
  }
  else
  {
    v5 = L"Regular";
    v6 = L"Large";
    v3 = L"ExtraLarge";
  }
  v7 = v3;
  return SystemSettings::DataModel::CMouseCursorHelper::_CreateCursorDataVector(
           this,
           (const unsigned __int16 **const)&v5,
           a3,
           a2);
}
