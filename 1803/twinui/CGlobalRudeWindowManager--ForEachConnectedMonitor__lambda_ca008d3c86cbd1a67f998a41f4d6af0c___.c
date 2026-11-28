/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41f4d6af0c___ @ 0x1800516CC
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18001EF40 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddRef@CEnumerableObjectCollection@@UEAAKXZ @ 0x1800287B0 (-AddRef@CEnumerableObjectCollection@@UEAAKXZ.c)
 *     ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x1800287C0 (-Release@CEnumerableObjectCollection@@UEAAKXZ.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18002D060 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x180051AE8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ.c)
 *     _lambda_ca008d3c86cbd1a67f998a41f4d6af0c_::operator() @ 0x180051B78 (_lambda_ca008d3c86cbd1a67f998a41f4d6af0c_--operator().c)
 *     ?end@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x180057378 (-end@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x18005739C (-begin@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AVIterator@1@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41f4d6af0c___(
        __int64 a1,
        CEnumerableObjectCollection *a2,
        __int64 a3)
{
  __int64 (__fastcall *v5)(CEnumerableObjectCollection *); // rax
  int v6; // eax
  __int64 result; // rax
  __int64 v8; // rcx
  CImmersiveMonitor *v9; // rcx
  CEnumerableObjectCollection *v10; // rcx
  __int64 (*v11)(void); // rax
  CImmersiveMonitor *v12; // rbx
  __int64 (__fastcall *v13)(CImmersiveMonitor *, int *); // rax
  int IsConnected; // eax
  int v15; // [rsp+20h] [rbp-50h]
  CEnumerableObjectCollection *v16; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+38h] [rbp-38h] BYREF
  int v18; // [rsp+40h] [rbp-30h] BYREF
  CImmersiveMonitor *v19; // [rsp+48h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp-20h]
  int v21; // [rsp+58h] [rbp-18h] BYREF
  __int64 v22; // [rsp+60h] [rbp-10h]
  __int64 v23; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v25; // [rsp+80h] [rbp+10h] BYREF
  CImmersiveMonitor *v26; // [rsp+88h] [rbp+18h] BYREF

  v25 = a1;
  v16 = a2;
  if ( a2 )
  {
    v5 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)a2 + 8LL);
    if ( v5 == CEnumerableObjectCollection::AddRef )
      CEnumerableObjectCollection::AddRef(a2);
    else
      v5(a2);
  }
  v17 = 0;
  v6 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v17);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD,
      (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v6,
      v15);
  ObjectArrayAdapter<IImmersiveMonitor>::begin(&v16, &v18);
  ObjectArrayAdapter<IImmersiveMonitor>::end(&v16, &v21);
  while ( 1 )
  {
    if ( v18 == v21 )
    {
      result = v23;
      if ( v20 == v23 )
        break;
    }
    v12 = v19;
    v26 = v19;
    if ( v19 )
      (*(void (__fastcall **)(CImmersiveMonitor *))(*(_QWORD *)v19 + 8LL))(v19);
    v13 = *(__int64 (__fastcall **)(CImmersiveMonitor *, int *))(*(_QWORD *)v12 + 48LL);
    if ( v13 == CImmersiveMonitor::IsConnected )
      IsConnected = CImmersiveMonitor::IsConnected(v12, (int *)&v25);
    else
      IsConnected = v13(v12, (int *)&v25);
    if ( IsConnected < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE6,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)IsConnected,
        v15);
LABEL_27:
      result = Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
      break;
    }
    if ( !(_DWORD)v25 )
      goto LABEL_27;
    lambda_ca008d3c86cbd1a67f998a41f4d6af0c_::operator()(a3, v12);
    v26 = 0LL;
    (*(void (__fastcall **)(CImmersiveMonitor *))(*(_QWORD *)v12 + 16LL))(v12);
    ++v18;
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject(&v18);
  }
  v8 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    result = (*(__int64 (__fastcall **)(CImmersiveMonitor *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    v11 = *(__int64 (**)(void))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v11 == (char *)CEnumerableObjectCollection::Release )
      return CEnumerableObjectCollection::Release(v10);
    else
      return v11();
  }
  return result;
}
