/*
 * XREFs of ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18007C4F0
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180087384 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x1803F7580 (-OnTabletModeChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800A7BA4 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_SetPositioningValues(CProperTreeHost *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  TabletModeHelpers *v5; // rcx
  unsigned int v6; // edi
  int v7; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-39h] BYREF
  __int64 v12; // [rsp+28h] [rbp-31h] BYREF
  _DWORD v13[4]; // [rsp+30h] [rbp-29h] BYREF
  int v14[24]; // [rsp+40h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 52))(
         *((_QWORD *)this + 52),
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v12);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = 315LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v2,
      v11);
    goto LABEL_10;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 48LL))(v12, 8LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = 320LL;
    goto LABEL_13;
  }
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 52))(
         *((_QWORD *)this + 52),
         &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181,
         &v11);
  v3 = v4;
  if ( v4 < 0 )
  {
    v10 = 323LL;
  }
  else
  {
    v6 = TabletModeHelpers::IsTabletMode(v5) + 3;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 72LL))(v12, v14);
    v3 = v4;
    if ( v4 < 0 )
    {
      v10 = 333LL;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v12 + 56LL))(v12, v13);
      v3 = v4;
      if ( v4 >= 0 )
      {
        v7 = abs32(v14[0]);
        if ( (int)(v6 * v13[0]) < v7 )
          v6 = v7 / v13[0] + 1;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, v6);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, 8LL);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 40LL))(v11, 8LL);
        v3 = 0;
        goto LABEL_9;
      }
      v10 = 335LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v4,
    v11);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v3;
}
