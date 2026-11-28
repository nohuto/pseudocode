/*
 * XREFs of ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180078D80
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180077330 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800790B0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18040B070 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x180075008 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180079FD0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180079FEC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C7F04 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::FinishAndSaveBatchPositionChanges(CListViewHost *this, char a2)
{
  bool v3; // zf
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rcx
  const struct DiagnosticsInfo *v7; // [rsp+20h] [rbp-48h]
  int v8[2]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v10[2]; // [rsp+40h] [rbp-28h] BYREF
  const char *v11; // [rsp+48h] [rbp-20h]
  const char *v12; // [rsp+50h] [rbp-18h]
  __int16 v13; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2
    && CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 136))
    && (*(_BYTE *)(v6 + 984) & 4) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(v6 + 864) + 648LL))(
      *(_QWORD *)(v6 + 864),
      0x80000LL,
      0x80000LL,
      0LL);
  }
  CListViewHost::_SetRedraw((CListViewHost *)((char *)this - 136), 1);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 136)) )
  {
    *(_QWORD *)v10 = retaddr;
    v11 = "shell\\shell32\\listviewhost.cpp";
    v12 = "FinishAndSaveBatchPositionChanges";
    v13 = 972;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
    v3 = *((_BYTE *)this + 642) == 0;
    *((_BYTE *)this + 640) = 1;
    if ( v3 )
    {
      if ( **((_DWORD **)this + 46) == 1 )
      {
        wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((char *)this + 320);
        *((_BYTE *)this + 632) = 0;
      }
    }
    else
    {
      *((_BYTE *)this + 642) = 0;
      v4 = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)this + 80));
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D9,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v4,
          (int)v7);
        goto LABEL_6;
      }
    }
    v5 = 0;
LABEL_6:
    if ( v5 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v5,
        (int)v8,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (unsigned int)v10,
        v7);
    if ( *(_QWORD *)v8 )
      *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  }
}
