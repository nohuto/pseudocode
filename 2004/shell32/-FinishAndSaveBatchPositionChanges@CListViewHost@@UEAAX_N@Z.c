/*
 * XREFs of ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180080B50
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007DCF0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180080D30 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18042CCD4 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003F2B8 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800809B8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180080CA8 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800A910C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::FinishAndSaveBatchPositionChanges(CListViewHost *this, char a2)
{
  __int64 v3; // rcx
  int v4; // eax
  int v5; // ebx
  const struct DiagnosticsInfo *v6; // [rsp+20h] [rbp-48h]
  int v7[2]; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v9[2]; // [rsp+40h] [rbp-28h] BYREF
  const char *v10; // [rsp+48h] [rbp-20h]
  const char *v11; // [rsp+50h] [rbp-18h]
  __int16 v12; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2
    && CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 136))
    && (*(_BYTE *)(v3 + 1000) & 4) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(v3 + 880) + 648LL))(
      *(_QWORD *)(v3 + 880),
      0x80000LL,
      0x80000LL,
      0LL);
  }
  CListViewHost::_SetRedraw((CListViewHost *)((char *)this - 136), 1);
  if ( (*((_BYTE *)this + 864) & 0x20) != 0 && *((_BYTE *)this + 664) )
  {
    *(_QWORD *)v9 = retaddr;
    v10 = "shell\\shell32\\listviewhost.cpp";
    v11 = "FinishAndSaveBatchPositionChanges";
    v12 = 974;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
    *((_BYTE *)this + 656) = 1;
    if ( *((_BYTE *)this + 658) )
    {
      *((_BYTE *)this + 658) = 0;
      v4 = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)this + 80));
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3DB,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v4,
          (int)v6);
LABEL_13:
        if ( v5 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v5,
            (int)v7,
            (struct wil::ThreadErrorContext *)0x31C5E6,
            (unsigned int)v9,
            v6);
        if ( *(_QWORD *)v7 )
          *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
        return;
      }
    }
    else if ( **((_DWORD **)this + 48) == 1 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)this + 336);
      *((_BYTE *)this + 648) = 0;
    }
    v5 = 0;
    goto LABEL_13;
  }
}
