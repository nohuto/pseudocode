/*
 * XREFs of ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x18043D18C
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18043C234 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x18043C680 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x18043CA00 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     DSA_Sort @ 0x180030EE0 (DSA_Sort.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800922C8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180092310 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009238C (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     McTemplateU0d @ 0x1801DE2C0 (McTemplateU0d.c)
 *     ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z @ 0x18043A0E0 (-StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z.c)
 *     ?Stop@DefView_Sort@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18043A520 (-Stop@DefView_Sort@FileExplorerTelemetry@@QEAAX_N@Z.c)
 */

void __fastcall CEnumTask::_SortItems(__int64 a1, HDSA *a2, struct IUnknown *a3, LPARAM a4)
{
  HDSA v6; // rax
  unsigned int v7; // ebx
  BOOL v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  LPARAM lParam[6]; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v12[40]; // [rsp+50h] [rbp-B0h] BYREF

  lParam[3] = *(_QWORD *)(a1 + 160);
  lParam[0] = (LPARAM)a3;
  lParam[4] = a1 + 16;
  v6 = *a2;
  lParam[1] = a4;
  lParam[2] = a4;
  if ( v6 )
    v7 = *(_DWORD *)v6;
  else
    v7 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(a1, &Shell32_DefView_Initial_Sort_Start, v7);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v12,
    (__int64)"DefView_Sort");
  v12[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DefView_Sort::`vftable';
  FileExplorerTelemetry::DefView_Sort::StartActivity((FileExplorerTelemetry::DefView_Sort *)v12, a3, v7);
  if ( *a2 )
    v8 = g_pfn_DSA_Sort(*a2, (PFNDACOMPARE)DVCompareColumns, (LPARAM)lParam);
  else
    v8 = 0;
  FileExplorerTelemetry::DefView_Sort::Stop((FileExplorerTelemetry::DefView_Sort *)v12, v8);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v9, &Shell32_DefView_Initial_Sort_Stop, v10);
  v12[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DefView_Sort::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v12);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v12);
}
