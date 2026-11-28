/*
 * XREFs of ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180081240
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180080ED8 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180081840 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x180081EE0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18039E3A8 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x18000F58C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180080070 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180081600 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803A0AB0 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall CListViewHost::FinishAndSaveBatchPositionChanges(CListViewHost *this, char a2)
{
  char *v3; // rdi
  bool v4; // dl
  bool v5; // zf
  int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  const struct DiagnosticsInfo *v9; // [rsp+20h] [rbp-48h]
  int v10[2]; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v12[2]; // [rsp+40h] [rbp-28h] BYREF
  const char *v13; // [rsp+48h] [rbp-20h]
  const char *v14; // [rsp+50h] [rbp-18h]
  __int16 v15; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2
    && CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 136))
    && (*(_BYTE *)(v7 + 984) & 4) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(v7 + 864) + 648LL))(
      *(_QWORD *)(v7 + 864),
      0x80000LL,
      0x80000LL,
      0LL);
  }
  v3 = (char *)this - 136;
  CListViewHost::_SetRedraw((CListViewHost *)v3, 1);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)v3) )
  {
    *(_QWORD *)v12 = retaddr;
    v13 = "shell\\shell32\\listviewhost.cpp";
    v14 = "FinishAndSaveBatchPositionChanges";
    v15 = 972;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10, v4);
    v5 = v3[778] == 0;
    v3[776] = 1;
    if ( v5 )
    {
      if ( **((_DWORD **)v3 + 63) == 1 )
      {
        wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v3 + 456);
        v3[768] = 0;
      }
    }
    else
    {
      v3[778] = 0;
      v8 = IconLayoutEngine::FlushDataModelAndSave((IconLayoutEngine *)(v3 + 216));
      v6 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D9,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v8);
        goto LABEL_7;
      }
    }
    v6 = 0;
LABEL_7:
    if ( v6 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v6,
        (int)v10,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (unsigned int)v12,
        v9);
    if ( *(_QWORD *)v10 )
      *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  }
}
