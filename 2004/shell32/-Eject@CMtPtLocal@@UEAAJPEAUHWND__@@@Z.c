/*
 * XREFs of ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x18034FD40
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180216DE0 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x180275150 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     SHChangeNotifySuspendResume @ 0x180280780 (SHChangeNotifySuspendResume.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18034FC54 (-CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z @ 0x1803526DC (-TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1803531CC (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x180353B28 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x180353E7C (-_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMtPtLocal::Eject(CMtPtLocal *this, HWND a2)
{
  HWND v2; // r15
  int SimpleIDListWithSFGAOFlags; // ebx
  __int64 v5; // rdx
  bool v6; // r14
  char v7; // r13
  void *HandleWithAccessAndShareMode; // rsi
  bool v9; // r12
  char v10; // r15
  int v11; // eax
  HINSTANCE v12; // rax
  bool v14; // [rsp+40h] [rbp-C0h] BYREF
  char v15; // [rsp+41h] [rbp-BFh]
  bool v16; // [rsp+42h] [rbp-BEh] BYREF
  HWND v17; // [rsp+48h] [rbp-B8h]
  HMODULE hLibModule; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  __int16 dwItem1; // [rsp+60h] [rbp-A0h] BYREF
  int dwItem1_2; // [rsp+62h] [rbp-9Eh]
  __int16 dwItem1_6; // [rsp+66h] [rbp-9Ah]
  int v23; // [rsp+68h] [rbp-98h]
  __int16 v24; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+72h] [rbp-8Eh]
  __int16 v26; // [rsp+76h] [rbp-8Ah]
  int v27; // [rsp+78h] [rbp-88h]
  unsigned __int16 v28[264]; // [rsp+80h] [rbp-80h] BYREF

  v2 = a2;
  v17 = a2;
  SimpleIDListWithSFGAOFlags = 0;
  if ( _InterlockedIncrement((volatile signed __int32 *)this + 148) != 1 )
    goto LABEL_32;
  dwItem1_6 = 0;
  v23 = 0;
  dwItem1 = 10;
  dwItem1_2 = 15;
  SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 480LL))(this) )
  {
    SimpleIDListWithSFGAOFlags = -2147467259;
    pv = 0LL;
    v15 = 0;
    goto LABEL_27;
  }
  pv = 0LL;
  SimpleIDListWithSFGAOFlags = CreateSimpleIDListWithSFGAOFlags(
                                 (const unsigned __int16 *)this + 26,
                                 v5,
                                 (LPITEMIDLIST *)&pv);
  v15 = 0;
  if ( SimpleIDListWithSFGAOFlags >= 0 )
  {
    v15 = 1;
    SHChangeNotifySuspendResume(1, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 1);
    SimpleIDListWithSFGAOFlags = CMountPoint::GetDisplayName(this, (char *)v28, 0x104u);
  }
  v6 = 0;
  v14 = 0;
  if ( SimpleIDListWithSFGAOFlags < 0 )
    goto LABEL_27;
  v7 = 0;
  HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0x80000000, 3u);
  if ( HandleWithAccessAndShareMode == (void *)-1LL )
  {
    v7 = 1;
    HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0, 3u);
  }
  v9 = 0;
  v16 = 0;
  if ( HandleWithAccessAndShareMode != (void *)-1LL )
  {
    SimpleIDListWithSFGAOFlags = TryVirtualDiscImageDriveEject(HandleWithAccessAndShareMode, v2, &v16);
    v9 = v16;
  }
  v10 = 0;
  if ( !v7 && !v9 )
  {
    if ( HandleWithAccessAndShareMode == (void *)-1LL )
      goto LABEL_21;
    v11 = CMtPtLocal::_TryClassicEject(this, HandleWithAccessAndShareMode, v17, v28);
    SimpleIDListWithSFGAOFlags = v11;
    if ( v11 == -2147467260 )
    {
      v6 = 1;
      v14 = 1;
    }
    else if ( v11 < 0 )
    {
      goto LABEL_17;
    }
    v10 = 1;
  }
LABEL_17:
  if ( HandleWithAccessAndShareMode != (void *)-1LL )
    CloseHandle(HandleWithAccessAndShareMode);
  if ( v9 || v10 )
  {
    v2 = v17;
    goto LABEL_23;
  }
LABEL_21:
  v2 = v17;
  SimpleIDListWithSFGAOFlags = CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval(this, v17, &v14);
  v6 = v14;
LABEL_23:
  if ( SimpleIDListWithSFGAOFlags < 0 && !v6 )
  {
LABEL_27:
    hLibModule = 0LL;
    v12 = Shell32Instance::get(&hLibModule);
    ShellMessageBoxW(v12, v2, (LPCWSTR)0x823A, (LPCWSTR)0x107B, 0x10010u, v28, v28);
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  if ( v15 )
    SHChangeNotifySuspendResume(0, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 1);
  CoTaskMemFree(pv);
LABEL_32:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 148, 0xFFFFFFFF) == 1 )
  {
    v26 = 0;
    v27 = 0;
    v24 = 10;
    v25 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &v24, 0LL);
  }
  return (unsigned int)SimpleIDListWithSFGAOFlags;
}
