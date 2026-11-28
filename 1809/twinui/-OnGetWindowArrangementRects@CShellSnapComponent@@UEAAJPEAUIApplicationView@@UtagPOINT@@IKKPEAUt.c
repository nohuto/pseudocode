/*
 * XREFs of ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x180398190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004D788 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180090C40 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ @ 0x180396BE4 (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ.c)
 *     ??1WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAA@XZ @ 0x180396DE4 (--1WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ??1WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAA@XZ @ 0x180396E10 (--1WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PEAUISnappedWindow@@@Z @ 0x1803988E0 (-SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4Sn.c)
 *     ?StartActivity@WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAAXXZ @ 0x180398DA4 (-StartActivity@WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAAXXZ @ 0x180398E7C (-StartActivity@WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180398F54 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?_EnsureWindowModel@CShellSnapComponent@@AEAAJPEAUIApplicationView@@@Z @ 0x180399658 (-_EnsureWindowModel@CShellSnapComponent@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x18039DF4C (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 *     ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z @ 0x18039E538 (-DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA-AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z.c)
 *     ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImmersiveMonitor@@_N@Z @ 0x18039EC0C (-DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImm.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x18039ECBC (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x18039EF60 (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 *     ?IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z @ 0x18039F778 (-IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A0340 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 */

__int64 __fastcall CShellSnapComponent::OnGetWindowArrangementRects(
        CShellSnapComponent *this,
        struct IApplicationView *a2,
        struct tagPOINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        LPRECT lprc,
        LPRECT a8)
{
  int v11; // eax
  unsigned __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // edi
  __int64 v16; // r9
  __int64 v17; // rdx
  struct IImmersiveSettingsCache *v18; // rdx
  RECT *v19; // rcx
  const struct _GUID *v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int RectForRegion; // eax
  __int64 v25; // rdx
  int v26; // r12d
  int v27; // r8d
  int v28; // eax
  __int64 v29; // rdx
  __int64 *v30; // rcx
  unsigned __int64 i; // rdi
  __int64 *v32; // rcx
  RECT *v33; // rax
  __int64 v34; // rcx
  struct IImmersiveMonitor *v36; // [rsp+40h] [rbp-C0h] BYREF
  void *v37; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v39; // [rsp+58h] [rbp-A8h]
  __int64 v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+68h] [rbp-98h]
  void *v42; // [rsp+70h] [rbp-90h] BYREF
  LPRECT lprcDst; // [rsp+78h] [rbp-88h]
  RECT rcSrc; // [rsp+80h] [rbp-80h] BYREF
  tagRECT v45; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v46[2]; // [rsp+A0h] [rbp-60h] BYREF
  tagRECT rc; // [rsp+B0h] [rbp-50h] BYREF
  RECT v48; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v49[4]; // [rsp+D0h] [rbp-30h] BYREF
  char v50; // [rsp+D4h] [rbp-2Ch] BYREF
  char v51; // [rsp+E4h] [rbp-1Ch] BYREF
  __int64 v52[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v53; // [rsp+108h] [rbp+8h]
  __int128 v54; // [rsp+118h] [rbp+18h]
  _QWORD v55[40]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v56[40]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F8h] [rbp+2F8h]

  v42 = (void *)a3;
  lprcDst = a8;
  SetRectEmpty(lprc);
  SetRectEmpty(a8);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v56,
    (__int64)"WindowArrangementMouseProcessingCritical");
  v56[0] = &CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::`vftable';
  CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::StartActivity((CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical *)v56);
  v12 = *((_QWORD *)this + 2);
  v36 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v36);
  v11 = (*(__int64 (__fastcall **)(unsigned __int64, void **, GUID *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v12 + 96LL))(
          v12,
          &v42,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &v36);
  LODWORD(v12) = v11;
  if ( v11 < 0 )
  {
    v13 = 544LL;
LABEL_9:
    v16 = (unsigned int)v11;
    goto LABEL_10;
  }
  v46[0] = 0LL;
  v46[1] = 0LL;
  v11 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, _QWORD *))(*(_QWORD *)v36 + 88LL))(v36, v46);
  LODWORD(v12) = v11;
  if ( v11 < 0 )
  {
    v13 = 547LL;
    goto LABEL_9;
  }
  v37 = v42;
  LOBYTE(v14) = ((a6 - 4) & 0xFFFFFFFB) == 0;
  v15 = SnapLayoutHelpers::DetermineSnapRegionFromPoint(&v37, v36, v14);
  if ( v15 )
  {
    SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA((SnapLayoutHelpers::SNAP_TARGET_DATA *)v49);
    v11 = SnapLayoutHelpers::ComputeSnapTargetDataForRegion(v15, v17, v36, v49);
    LODWORD(v12) = v11;
    if ( v11 < 0 )
    {
      v13 = 555LL;
      goto LABEL_9;
    }
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v56, 0LL);
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v55,
      (__int64)"WindowArrangementMouseProcessingRelaxed");
    v55[0] = &CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::`vftable';
    CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::StartActivity((CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed *)v55);
    SnapLayoutHelpers::DetermineDefaultSnapRegionRect(&rcSrc, v15, v46);
    v12 = 0LL;
    v19 = (RECT *)&v51;
    if ( ((a6 - 4) & 0xFFFFFFFB) == 0 )
      v19 = (RECT *)&v50;
    v48 = *v19;
    if ( !a2 )
      goto LABEL_45;
    if ( !SnapLayoutHelpers::IsSmartFillSettingEnabled(*((SnapLayoutHelpers **)this + 8), v18) )
    {
LABEL_44:
      v33 = (RECT *)SnapLayoutHelpers::ExtendIfTopAlignedQuadrant(&v45, a2, &rcSrc);
      v34 = *((_QWORD *)this + 10);
      rcSrc = *v33;
      (*(void (__fastcall **)(__int64, struct IApplicationView *, _QWORD))(*(_QWORD *)v34 + 24LL))(
        v34,
        a2,
        (unsigned int)(((a6 - 4) & 0xFFFFFFFB) != 0) + 1);
LABEL_45:
      CopyRect(lprc, &rcSrc);
      CopyRect(lprcDst, &v48);
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v55,
        0LL);
LABEL_46:
      CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::~WindowArrangementMouseProcessingRelaxed((CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed *)v55);
      goto LABEL_47;
    }
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v21 = CSnappedWindow::s_CreateInstance(v36, a2, v20, &v37);
    if ( v21 < 0 )
    {
      v22 = 571LL;
LABEL_17:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v21);
LABEL_43:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      goto LABEL_44;
    }
    v21 = CShellSnapComponent::_EnsureWindowModel((CShellSnapComponent *)((char *)this - 112), a2);
    if ( v21 < 0 )
    {
      v22 = 572LL;
      goto LABEL_17;
    }
    v23 = *((_QWORD *)this + 4);
    pv = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    RectForRegion = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, __int64, LPVOID *))(*(_QWORD *)v23 + 24LL))(
                      v23,
                      v36,
                      1LL,
                      &pv);
    if ( RectForRegion >= 0 )
    {
      v26 = (a4 >> 1) & 1;
      rc = 0LL;
      v27 = v26 | 2;
      v45 = 0LL;
      if ( ((a6 - 4) & 0xFFFFFFFB) != 0 )
        v27 = v26;
      v53 = 0LL;
      v54 = 0LL;
      RectForRegion = SnapLayoutHelpers::GetRectForRegion(
                        v15,
                        (int)v37,
                        v27,
                        (int)v36,
                        (__int64)&pv,
                        &rc,
                        &v45,
                        (__int64)v52);
      if ( RectForRegion >= 0 )
      {
        v28 = CSnapComponentTelemetry::SendSnapFillTypeEvent(v52, v15, v37);
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x252,
            (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            (const char *)(unsigned int)v28);
        if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&rc) )
        {
          v29 = 596LL;
        }
        else
        {
          if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v45) )
          {
            rcSrc = rc;
            v48 = v45;
LABEL_39:
            v32 = (__int64 *)pv;
            if ( pv )
            {
              if ( v39 )
              {
                do
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32[v12]);
                  v32 = (__int64 *)pv;
                  ++v12;
                }
                while ( v12 < v39 );
              }
              CoTaskMemFree(v32);
              LODWORD(v12) = 0;
            }
            goto LABEL_43;
          }
          v29 = 597LL;
        }
        LODWORD(v12) = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)0x8000FFFFLL);
        v30 = (__int64 *)pv;
        if ( pv )
        {
          for ( i = 0LL; i < v39; ++i )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30[i]);
            v30 = (__int64 *)pv;
          }
          CoTaskMemFree(v30);
          pv = 0LL;
        }
        v39 = 0LL;
        v41 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
        goto LABEL_46;
      }
      v25 = 591LL;
    }
    else
    {
      v25 = 575LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)RectForRegion);
    goto LABEL_39;
  }
  LODWORD(v12) = -2147418113;
  v13 = 552LL;
  v16 = 2147549183LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)v16);
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v36);
  CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::~WindowArrangementMouseProcessingCritical((CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical *)v56);
  return (unsigned int)v12;
}
