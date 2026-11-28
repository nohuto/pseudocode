/*
 * XREFs of ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002EE00
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000F5DC (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z @ 0x14002E514 (-HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z.c)
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x14002E6B0 (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14004E848 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14004EB00 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14005230C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x14005C414 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x14005C49C (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x14005C674 (WlSecureDesktopiReferencePendingRequest.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 *     WluiReleaseUI @ 0x14006B510 (WluiReleaseUI.c)
 */

__int64 __fastcall WLGeneric_SecureCredUI_Operation_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  unsigned int v4; // edi
  unsigned int v6; // ebx
  unsigned __int16 v7; // r9
  __int64 v8; // rcx
  const unsigned __int16 *String; // r14
  const unsigned __int16 *v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _OWORD v14[6]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v15; // [rsp+E0h] [rbp-88h]
  _OWORD v16[7]; // [rsp+F0h] [rbp-78h] BYREF
  unsigned int v17; // [rsp+170h] [rbp+8h] BYREF
  const unsigned __int16 *v18; // [rsp+178h] [rbp+10h] BYREF
  const unsigned __int16 *v19; // [rsp+180h] [rbp+18h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
  }
  v3 = WlSecureDesktopiReferencePendingRequest();
  if ( v3 )
  {
    WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
    if ( *(_DWORD *)(v3 + 224) == 1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
      }
      String = AllocAndLoadString(0xFA1u, *(struct CUser **)(v2 + 24));
      v18 = String;
      v10 = AllocAndLoadString(0xFA0u, *(struct CUser **)(v2 + 24));
      v19 = v10;
      v6 = 8;
      if ( v10 && String )
      {
        v6 = WlDisplayMessage(String, v10, 0x34u, &v17);
        if ( !v6 )
          v6 = v17 != 6 ? 0x4C7 : 0;
        UHHeapFree(&v18);
        UHHeapFree(&v19);
      }
    }
    else
    {
      if ( *(_DWORD *)(v3 + 224) != 2 )
      {
        if ( *(_DWORD *)(v3 + 224) == 3 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x18u,
              (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
          }
          v7 = 66;
        }
        else
        {
          if ( *(_DWORD *)(v3 + 224) != 4 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Bu,
                (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids,
                *(_DWORD *)(v3 + 224));
            }
            v6 = 995;
            goto LABEL_46;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x19u,
              (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
          }
          v7 = 82;
        }
        v6 = HandleBackupRestoreWizard(a1, *(const unsigned __int16 **)v3, *(void **)(v3 + 8), v7);
LABEL_46:
        if ( *(_DWORD *)(v3 + 224) == 2 )
          WlSecureDesktopiCompletePromptingRequest(v3, v6);
        else
          WlSecureDesktopiCompleteRequest(v3, v6);
        v11 = WlStateMachineSetSignal(0, 0LL);
        WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
        WluiReleaseUI(v13, v12);
        return v11;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
      }
      v8 = *(_QWORD *)(v3 + 304);
      v16[0] = *(_OWORD *)(v3 + 112);
      v16[1] = *(_OWORD *)(v3 + 128);
      v16[2] = *(_OWORD *)(v3 + 144);
      v16[3] = *(_OWORD *)(v3 + 160);
      v16[4] = *(_OWORD *)(v3 + 176);
      v14[0] = *(_OWORD *)(v3 + 8);
      v14[1] = *(_OWORD *)(v3 + 24);
      v14[2] = *(_OWORD *)(v3 + 40);
      v14[3] = *(_OWORD *)(v3 + 56);
      v14[4] = *(_OWORD *)(v3 + 72);
      v14[5] = *(_OWORD *)(v3 + 88);
      v15 = *(_QWORD *)(v3 + 104);
      v6 = HandleSecurePrompting(
             *(_DWORD *)v3,
             (__int64)v14,
             v16,
             *(_DWORD *)(v3 + 192),
             *(_DWORD *)(v3 + 196),
             *(_QWORD *)(v3 + 200),
             *(_DWORD *)(v3 + 208),
             *(_DWORD *)(v3 + 212),
             *(_DWORD *)(v3 + 216),
             *(_QWORD **)v8,
             *(unsigned int **)(v8 + 8),
             *(_QWORD *)(v8 + 16),
             *(_QWORD *)(v8 + 24),
             *(_QWORD *)(v8 + 32));
    }
    WlStateMachine_Execute_SetContext(a1, 0LL);
    goto LABEL_46;
  }
  v4 = WlStateMachineSetSignal(1u, 0LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids);
  }
  return v4;
}
