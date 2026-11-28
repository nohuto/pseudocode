/*
 * XREFs of ?ConvertUINTToString@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJIPEAPEAUHSTRING__@@@Z @ 0x18017F610
 * Callers:
 *     ?EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ @ 0x18017F49C (-EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::ConvertUINTToString(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
        unsigned int a2,
        HSTRING *a3)
{
  GUID *v4; // rdi
  HRESULT v5; // eax
  int v6; // ebx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v15[1] = -2LL;
  v4 = (GUID *)a2;
  v13 = 0LL;
  string = 0LL;
  v5 = WindowsCreateStringReference(
         L"Windows.Globalization.NumberFormatting.DecimalFormatter",
         0x37u,
         &hstringHeader,
         &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
    JUMPOUT(0x18017F82CLL);
  }
  v13 = 0LL;
  v6 = RoActivateInstance(string, v15);
  if ( v6 < 0
    || (*(_QWORD *)&GUID_a5007c49_7676_4db7_8631_1b6ff265caa9.Data1 != *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
     || *(_QWORD *)GUID_a5007c49_7676_4db7_8631_1b6ff265caa9.Data4 != *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      ? (v6 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v15[0])(
                v15[0],
                &GUID_a5007c49_7676_4db7_8631_1b6ff265caa9,
                &v13),
         (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]),
         v7 = v13)
      : (v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v15[0],
         v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v15[0]),
        v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x229,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_21;
  }
  v14 = 0LL;
  v8 = (**v7)(v7, &GUID_80332d21_aee1_4a39_baa2_07ed8c96daf6, &v14);
  v6 = v8;
  if ( v8 < 0 )
  {
    v9 = 556LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_18;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 120LL))(v14, 0LL);
  v6 = v8;
  if ( v8 < 0 )
  {
    v9 = 557LL;
    goto LABEL_16;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 88LL))(v14, 0LL);
  v6 = v8;
  if ( v8 < 0 )
  {
    v9 = 558LL;
    goto LABEL_16;
  }
  v8 = (*v13)[7](v13, v4, (__int64 *)a3);
  v6 = v8;
  if ( v8 < 0 )
  {
    v9 = 559LL;
    goto LABEL_16;
  }
  v6 = 0;
LABEL_18:
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_21:
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v11)[2])(v11);
  }
  return (unsigned int)v6;
}
