/*
 * XREFs of ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18004C838
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18004BD90 (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x1800B7EE0 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z.c)
 *     ??1OutRef@RoVariant@@QEAA@XZ @ 0x18011F6F0 (--1OutRef@RoVariant@@QEAA@XZ.c)
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F2910 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020FD60 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x18042815C (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??1RoVariant@@QEAA@XZ @ 0x18004CD14 (--1RoVariant@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RoVariant::RoVariant(RoVariant *this, IInspectable *pI, bool a3)
{
  IInspectable *v3; // rbx
  int v6; // eax
  HRESULT v7; // ebp
  IInspectable *v8; // rax
  RoVariant tmp; // [rsp+20h] [rbp-18h] BYREF
  IInspectable *v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  this->_pI = 0LL;
  this->_hrState = 0;
  if ( pI )
  {
    v6 = pI->QueryInterface(pI, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, (void **)&v10);
    v7 = v6;
    if ( v6 < 0 )
    {
      if ( v6 == -2147467262 )
      {
        v3 = pI;
        v7 = 3;
      }
      else
      {
        pI->Release(pI);
      }
    }
    else
    {
      v3 = v10;
      pI->Release(pI);
      v7 = 7;
    }
  }
  else
  {
    v7 = 0;
  }
  v8 = this->_pI;
  this->_pI = v3;
  tmp._pI = v8;
  LODWORD(v8) = this->_hrState;
  this->_hrState = v7;
  tmp._hrState = (int)v8;
  RoVariant::~RoVariant(&tmp);
}
