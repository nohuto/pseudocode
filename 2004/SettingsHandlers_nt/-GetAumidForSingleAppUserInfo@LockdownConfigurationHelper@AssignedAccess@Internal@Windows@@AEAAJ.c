/*
 * XREFs of ?GetAumidForSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUserInfo@234@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@@Z @ 0x180166E40
 * Callers:
 *     ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x180166A40 (-GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$Native.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetAumidForSingleAppUserInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  _QWORD *v18; // [rsp+20h] [rbp-20h] BYREF
  HSTRING string; // [rsp+28h] [rbp-18h] BYREF
  _QWORD v20[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v22; // [rsp+60h] [rbp+20h] BYREF
  int v23; // [rsp+68h] [rbp+28h] BYREF
  __int64 v24; // [rsp+78h] [rbp+38h] BYREF

  v22 = a1;
  v20[1] = -2LL;
  v18 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)a2 + 64LL))(a2, &v18);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 101LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)v6);
    goto LABEL_29;
  }
  LOBYTE(v22) = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*v18 + 72LL))(v18, &v22);
  v5 = v8;
  if ( v8 < 0 )
  {
    v6 = (unsigned int)v8;
    v7 = 104LL;
    goto LABEL_7;
  }
  if ( !(_BYTE)v22 )
  {
    v5 = -2147024809;
    v6 = 2147942487LL;
    v7 = 106LL;
    goto LABEL_7;
  }
  v24 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*v18 + 120LL))(v18, &v24);
  v5 = v9;
  if ( v9 >= 0 )
  {
    v23 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 56LL))(v24, &v23);
    v5 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 111LL;
      goto LABEL_14;
    }
    if ( v23 != 1 )
    {
      v5 = -2147418113;
      v10 = 2147549183LL;
      v11 = 113LL;
      goto LABEL_14;
    }
    v20[0] = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v24 + 48LL))(v24, 0LL, v20);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
        (const char *)(unsigned int)v13);
LABEL_25:
      if ( v20[0] )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v20[0] + 16LL))(v20[0]);
      goto LABEL_27;
    }
    string = 0LL;
    v14 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)v20[0] + 48LL))(v20[0], &string);
    v5 = v14;
    if ( v14 >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a3,
              StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v5 = v14;
      if ( v14 >= 0 )
      {
        v5 = 0;
LABEL_23:
        if ( string )
          WindowsDeleteString(string);
        goto LABEL_25;
      }
      v15 = 119LL;
    }
    else
    {
      v15 = 118LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v14);
    goto LABEL_23;
  }
  v10 = (unsigned int)v9;
  v11 = 109LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
    (const char *)v10);
LABEL_27:
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
LABEL_29:
  if ( v18 )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v18 + 16LL))(v18, *v18);
  return v5;
}
