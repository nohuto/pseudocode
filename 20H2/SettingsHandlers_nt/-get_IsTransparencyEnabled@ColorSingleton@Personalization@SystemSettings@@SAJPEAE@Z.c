/*
 * XREFs of ?get_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z @ 0x180138E50
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18012BB10 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled(unsigned __int8 *a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  int v4; // eax
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int8 v9[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v11[1] = -2LL;
  v10 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.UI.ViewManagement.UISettings", 0x24u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v10 = 0LL;
  v2 = RoActivateInstance(string, v11);
  if ( v2 < 0
    || (*(_QWORD *)&GUID_52bb3002_919b_4d6b_9b78_8dd66ff4b93b.Data1 != *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
     || *(_QWORD *)GUID_52bb3002_919b_4d6b_9b78_8dd66ff4b93b.Data4 != *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      ? (v2 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v11[0])(
                v11[0],
                &GUID_52bb3002_919b_4d6b_9b78_8dd66ff4b93b,
                &v10),
         (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]),
         v3 = v10)
      : (v3 = v11[0], v10 = v11[0]),
        v2 < 0) )
  {
    v5 = (unsigned int)v2;
    v6 = 182LL;
  }
  else
  {
    v9[0] = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v3 + 48LL))(v3, v9);
    v2 = v4;
    if ( v4 >= 0 )
    {
      *a1 = v9[0];
      v2 = 0;
      goto LABEL_14;
    }
    v5 = (unsigned int)v4;
    v6 = 185LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
    (const char *)v5);
LABEL_14:
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v2;
}
