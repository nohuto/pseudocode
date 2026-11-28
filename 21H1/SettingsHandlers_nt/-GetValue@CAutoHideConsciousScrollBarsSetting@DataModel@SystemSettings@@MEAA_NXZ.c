/*
 * XREFs of ?GetValue@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18005F4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
bool __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::GetValue(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this)
{
  int v2; // edi
  __int64 v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  bool v8; // bl
  __int64 v9; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-48h] BYREF
  HSTRING v14; // [rsp+40h] [rbp-38h] BYREF
  HSTRING_HEADER v15; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13[1] = -2LL;
  v12 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.UI.ViewManagement.UISettings", 0x24u, &v15, &v14) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v12 = 0LL;
  v2 = RoActivateInstance(v14, v13);
  if ( v2 >= 0 )
  {
    if ( *(_QWORD *)&GUID_5349d588_0cb5_5f05_bd34_706b3231f0bd.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_5349d588_0cb5_5f05_bd34_706b3231f0bd.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      v3 = v13[0];
      v12 = v13[0];
      goto LABEL_9;
    }
    v2 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v13[0])(
           v13[0],
           &GUID_5349d588_0cb5_5f05_bd34_706b3231f0bd,
           &v12);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13[0] + 16LL))(v13[0]);
  }
  v3 = v12;
LABEL_9:
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4BB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_17;
  }
  v11[0] = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 48LL))(v3, v11);
  v5 = retaddr;
  if ( v4 < 0 )
  {
LABEL_17:
    wil::details::in1diag3::Throw_Hr(
      v5,
      (void *)0x4BE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
    JUMPOUT(0x18005F6C2LL);
  }
  _InterlockedExchange((volatile __int32 *)this + 58, v11[0] != 0);
  _m_prefetchw((char *)this + 232);
  v6 = *((_DWORD *)this + 58);
  do
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)this + 58, v6, v6);
  }
  while ( v7 != v6 );
  v8 = v6 != 0;
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v8;
}
