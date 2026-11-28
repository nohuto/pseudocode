/*
 * XREFs of ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803D15C4
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18021F078 (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x18021F3B0 (-s_InitializeList@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803CEE20 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803D15C4 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18005836B (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x180198F78 (WPP_SF_Sd.c)
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x1803D13C0 (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803D15C4 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

__int64 __fastcall IsAppLockScreenCapable(__int64 a1, __int64 a2, char a3, int *a4)
{
  int v6; // ebx
  void *v7; // rcx
  int *v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-30h]
  int v11; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v13; // [rsp+40h] [rbp-10h] BYREF
  LPVOID v14; // [rsp+70h] [rbp+20h] BYREF
  __int64 v15; // [rsp+78h] [rbp+28h]
  int *v16; // [rsp+88h] [rbp+38h]

  v16 = a4;
  v15 = a2;
  *a4 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)a1 + 144LL))(a1, &PKEY_Tile_Flags, &v11);
  if ( v6 >= 0 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      v6 = IsAppLockScreenCapable(a1, v15, 2LL, &v14);
      if ( v6 >= 0 )
      {
        if ( (_DWORD)v14 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned __int16 **))(*(_QWORD *)a1 + 136LL))(
                 a1,
                 &PKEY_AppUserModel_PackageFamilyName,
                 &v13);
          if ( v6 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                   a1,
                   &PKEY_AppUserModel_ParentID,
                   &pv) >= 0
              || (v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                         a1,
                         &PKEY_AppUserModel_ID,
                         &pv),
                  v6 >= 0) )
            {
              v6 = IsAppAlarmCapable(v13, (const WCHAR *)pv, v16);
              CoTaskMemFree_0(pv);
            }
            v7 = v13;
LABEL_19:
            CoTaskMemFree_0(v7);
          }
        }
      }
    }
    else if ( ((unsigned __int8)((4 * (a3 & 1)) | (4 * (a3 & 2))) & (unsigned __int8)v11) != 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
             a1,
             &PKEY_AppUserModel_ParentID,
             &v14) >= 0
        || (v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                   a1,
                   &PKEY_AppUserModel_ID,
                   &v14),
            v6 >= 0) )
      {
        v8 = v16;
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, int *))(*(_QWORD *)v15 + 40LL))(
               v15,
               0LL,
               v14,
               616222LL,
               v16);
        if ( v6 < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            LODWORD(v10) = v6;
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xAu,
              &WPP_4e42db65d8ef36f8a44bbe9439d407f8_Traceguids,
              (const wchar_t *)v14,
              v10);
          }
          *v8 = 0;
        }
        v7 = v14;
        goto LABEL_19;
      }
    }
  }
  return (unsigned int)v6;
}
