/*
 * XREFs of ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x180224CF4
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180221608 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x180224618 (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x180226768 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180174454 (WPP_SF_d.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x1801A7238 (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z @ 0x180225978 (-_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z.c)
 *     WPP_SF_Dd @ 0x1802FEAF4 (WPP_SF_Dd_ea_1802FEAF4.c)
 *     ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x1803B27BC (-AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z.c)
 */

__int64 __fastcall CAutoPlayParams::_IsAutoplayAllowed(CAutoPlayParams *this, int a2, int a3)
{
  _DWORD *v3; // rax
  int v6; // ebx
  __int64 v7; // rcx
  HWND v8; // rdx
  HWND ForegroundWindow; // rax
  unsigned int v10; // esi
  unsigned int v11; // ebx
  CAutoPlayParams *v12; // rcx
  HRESULT v13; // edi
  CAutoPlayParams *v14; // rcx
  _UNKNOWN **v15; // rcx
  __int64 v16; // rdx
  int v18; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-2Ch] BYREF
  int v20; // [rsp+38h] [rbp-28h] BYREF
  CAutoPlayParams *v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-10h] BYREF

  v3 = &unk_180586864;
  v6 = 0;
  v7 = 17LL;
  do
  {
    if ( (a2 & *(v3 - 1)) != 0 )
      v6 |= *v3;
    v3 += 2;
    --v7;
  }
  while ( v7 );
  v8 = (HWND)*((_QWORD *)this + 8);
  if ( !v8 )
  {
    ForegroundWindow = GetForegroundWindow();
    *((_QWORD *)this + 8) = ForegroundWindow;
    v8 = ForegroundWindow;
  }
  v10 = v6 | a3;
  v18 = CMountPoint::AppAllowsAutoRun(*((CMountPoint **)this + 5), v8, v10);
  v11 = v18;
  if ( !v18 )
    SQMAutoPlayAction(3);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_71f4cd0759d936d33f848ac8ba4e4707_Traceguids, v10, v18);
  if ( v18 )
  {
    ppv = 0LL;
    v13 = CoCreateInstance(
            &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
            0LL,
            4u,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            &ppv);
    if ( v13 < 0 )
    {
      CAutoPlayParams::_QueryRunningObject(v12, *((struct CMountPoint **)this + 5), v10, &v18);
      v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      {
        v11 = v18;
      }
      else
      {
        v11 = v18;
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_71f4cd0759d936d33f848ac8ba4e4707_Traceguids, v10, v18);
        v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
LABEL_35:
      if ( v13 < 0 && v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 8) != 0 )
        WPP_SF_d((__int64)v15[2], 0x16u, (__int64)&WPP_71f4cd0759d936d33f848ac8ba4e4707_Traceguids, v13);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return v11;
    }
    v22 = 0LL;
    v13 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            &SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v22);
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v19);
      if ( v13 >= 0 )
      {
        v20 = -1;
        if ( v19 == 1 )
        {
          v21 = 0LL;
          v13 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, CAutoPlayParams **))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  &IID_IImmersiveSystemMode,
                  &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
                  &v21);
          if ( v13 >= 0 )
            v13 = (*(__int64 (__fastcall **)(CAutoPlayParams *, int *))(*(_QWORD *)v21 + 24LL))(v21, &v20);
          v14 = v21;
          if ( v21 )
          {
            v21 = 0LL;
            (*(void (__fastcall **)(CAutoPlayParams *))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
        if ( v13 >= 0 && (v19 > 1 || !v20) )
        {
          CAutoPlayParams::_QueryRunningObject(v14, *((struct CMountPoint **)this + 5), v10, &v18);
          v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
          {
            v11 = v18;
LABEL_28:
            v16 = v22;
            if ( v22 )
            {
              v22 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
              v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
            }
            goto LABEL_35;
          }
          v11 = v18;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            20LL,
            &WPP_71f4cd0759d936d33f848ac8ba4e4707_Traceguids,
            v10,
            v18);
        }
      }
    }
    v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_28;
  }
  return v11;
}
