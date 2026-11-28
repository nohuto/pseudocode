/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___ @ 0x180051850
 * Callers:
 *     _lambda_4259c8943da67a4f419634f58a1493ba_::operator() @ 0x180052590 (_lambda_4259c8943da67a4f419634f58a1493ba_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddRef@CEnumerableObjectCollection@@UEAAKXZ @ 0x1800287B0 (-AddRef@CEnumerableObjectCollection@@UEAAKXZ.c)
 *     ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x1800287C0 (-Release@CEnumerableObjectCollection@@UEAAKXZ.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18002D060 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18002D0C0 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x180051AE8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ.c)
 *     _lambda_e3b57d40c8b36cc729681111428cf03c_::operator() @ 0x180052C30 (_lambda_e3b57d40c8b36cc729681111428cf03c_--operator().c)
 *     ?end@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x180057378 (-end@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x18005739C (-begin@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AVIterator@1@XZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180184264 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___(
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
  __int64 (__fastcall *v15)(CImmersiveMonitor *, HMONITOR *); // rax
  int Handle; // eax
  int v17; // eax
  int v18; // [rsp+28h] [rbp-39h] BYREF
  CEnumerableObjectCollection *v19; // [rsp+30h] [rbp-31h] BYREF
  int v20; // [rsp+38h] [rbp-29h] BYREF
  HMONITOR v21; // [rsp+40h] [rbp-21h] BYREF
  CImmersiveMonitor *v22; // [rsp+48h] [rbp-19h] BYREF
  int v23; // [rsp+50h] [rbp-11h] BYREF
  CImmersiveMonitor *v24; // [rsp+58h] [rbp-9h]
  __int64 v25; // [rsp+60h] [rbp-1h]
  int v26; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+78h] [rbp+17h]
  __int64 v28; // [rsp+80h] [rbp+1Fh]
  __int64 v29; // [rsp+88h] [rbp+27h]
  RECT rcSrc1; // [rsp+90h] [rbp+2Fh] BYREF
  tagRECT rcDst; // [rsp+A0h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v29 = -2LL;
  v19 = a2;
  if ( a2 )
  {
    v5 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)a2 + 8LL);
    if ( v5 == CEnumerableObjectCollection::AddRef )
      CEnumerableObjectCollection::AddRef(a2);
    else
      v5(a2);
  }
  v20 = 0;
  v6 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v20);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD,
      (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v6,
      v18);
  ObjectArrayAdapter<IImmersiveMonitor>::begin(&v19, &v23);
  ObjectArrayAdapter<IImmersiveMonitor>::end(&v19, &v26);
  while ( 1 )
  {
    if ( v23 == v26 )
    {
      result = v28;
      if ( v25 == v28 )
        break;
    }
    v12 = v24;
    v22 = v24;
    if ( v24 )
      (*(void (__fastcall **)(CImmersiveMonitor *))(*(_QWORD *)v24 + 8LL))(v24);
    v13 = *(__int64 (__fastcall **)(CImmersiveMonitor *, int *))(*(_QWORD *)v12 + 48LL);
    if ( v13 == CImmersiveMonitor::IsConnected )
      IsConnected = CImmersiveMonitor::IsConnected(v12, &v18);
    else
      IsConnected = v13(v12, &v18);
    if ( IsConnected < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE6,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)IsConnected,
        v18);
LABEL_39:
      result = Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
      break;
    }
    if ( !v18 )
      goto LABEL_39;
    v15 = *(__int64 (__fastcall **)(CImmersiveMonitor *, HMONITOR *))(*(_QWORD *)v12 + 40LL);
    if ( v15 == CImmersiveMonitor::GetHandle )
      Handle = CImmersiveMonitor::GetHandle(v12, &v21);
    else
      Handle = v15(v12, &v21);
    if ( Handle < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B6,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)Handle,
        v18);
    }
    else if ( v21 == **(HMONITOR **)a3 )
    {
      goto LABEL_27;
    }
    *(_QWORD *)&rcSrc1.left = 0LL;
    *(_QWORD *)&rcSrc1.right = 0LL;
    *(_QWORD *)&rcDst.left = 0LL;
    *(_QWORD *)&rcDst.right = 0LL;
    v17 = (*(__int64 (__fastcall **)(CImmersiveMonitor *, RECT *))(*(_QWORD *)v12 + 72LL))(v12, &rcSrc1);
    if ( v17 >= 0 )
    {
      if ( IntersectRect(&rcDst, &rcSrc1, *(const RECT **)(a3 + 16))
        && (unsigned __int8)Geometry::operator==(&rcDst, &rcSrc1) )
      {
LABEL_27:
        lambda_e3b57d40c8b36cc729681111428cf03c_::operator()(*(_QWORD *)(a3 + 8), v12);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1BE,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v17,
        v18);
    }
    v22 = 0LL;
    (*(void (__fastcall **)(CImmersiveMonitor *))(*(_QWORD *)v12 + 16LL))(v12);
    ++v23;
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject(&v23);
  }
  v8 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    result = (*(__int64 (__fastcall **)(CImmersiveMonitor *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    v11 = *(__int64 (**)(void))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v11 == (char *)CEnumerableObjectCollection::Release )
      return CEnumerableObjectCollection::Release(v10);
    else
      return v11();
  }
  return result;
}
