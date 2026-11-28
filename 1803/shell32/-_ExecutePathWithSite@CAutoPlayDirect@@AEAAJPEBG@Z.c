/*
 * XREFs of ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x180224200
 * Callers:
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x180222B40 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18008F050 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800998C0 (SHCreateItemFromParsingName.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A7AD4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint@Foundation@4@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@012@AEAUPoint@Foundation@Windows@@AEAUtagRECT@@@Z @ 0x180220778 (--$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint_ea_180220778.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1804CBD9C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804CBE10 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1804CBE9C (-Execute@CExecuteItem@@QEAAJXZ.c)
 */

__int64 __fastcall CAutoPlayDirect::_ExecutePathWithSite(CAutoPlayDirect *this, const unsigned __int16 *a2)
{
  int v3; // ebx
  unsigned __int16 *v4; // rcx
  int v5; // eax
  int v6; // eax
  void (__fastcall ***v7)(_QWORD, GUID *, CNavigationSite **); // rbx
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  void (__fastcall ***v11)(_QWORD, GUID *, CNavigationSite **); // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v14; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v15; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v16[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[176]; // [rsp+80h] [rbp-80h] BYREF
  CNavigationSite *v18[6]; // [rsp+130h] [rbp+30h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  v3 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v3 >= 0 )
  {
    v10 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v3 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v14);
    if ( v3 >= 0 )
    {
      v11 = 0LL;
      v3 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, void (__fastcall ****)(_QWORD, GUID *, CNavigationSite **)))(*(_QWORD *)v14 + 24LL))(
             v14,
             &SID_IImmersiveMonitorService,
             &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
             &v11);
      if ( v3 >= 0 )
      {
        v16[0] = 0;
        v16[1] = 0;
        v12 = 0LL;
        if ( ((int (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, CNavigationSite **), _DWORD *, SID *, GUID *, __int64 *))(*v11)[12])(
               v11,
               v16,
               &SID_ImmersiveLayout,
               &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
               &v12) >= 0
          || (v3 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, CNavigationSite **), _QWORD, SID *, GUID *, __int64 *))(*v11)[9])(
                     v11,
                     0LL,
                     &SID_ImmersiveLayout,
                     &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                     &v12),
              v3 >= 0) )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v12 + 64LL))(v12, 4LL, &v15);
          if ( v3 >= 0 )
          {
            v9 = 0;
            SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
              L"DisplayToastAtBottom",
              0,
              &v9);
            if ( (unsigned int)IsBiDiLocalizedSystemEx(v4) )
              v5 = v15;
            else
              v5 = DWORD2(v15) - 1;
            *(float *)&v10 = (float)v5;
            if ( v9 )
              v6 = HIDWORD(v15) - 1;
            else
              v6 = DWORD1(v15);
            *((float *)&v10 + 1) = (float)v6;
          }
        }
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      if ( v11 )
        ((void (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, CNavigationSite **)))(*v11)[2])(v11);
      if ( v3 >= 0 )
      {
        v11 = 0LL;
        v3 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherOptions,Windows::System::ILauncherOptions,Windows::Foundation::Point &,tagRECT &>(
               (__int64 *)&v11,
               &v10,
               (__int64)&v15);
        if ( v3 >= 0 )
        {
          CExecuteItem::CExecuteItem((CExecuteItem *)v17, (struct IShellItem *)ppv);
          v7 = v11;
          SafeRelease<IUnknown>(v18);
          if ( v7 )
            (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, v18);
          v3 = CExecuteItem::Execute((CExecuteItem *)v17);
          SafeRelease<IUnknown>(v18);
          CExecuteItem::~CExecuteItem((CExecuteItem *)v17);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
