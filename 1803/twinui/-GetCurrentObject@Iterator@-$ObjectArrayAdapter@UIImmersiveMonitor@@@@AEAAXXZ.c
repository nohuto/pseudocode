/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x180051AE8
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41f4d6af0c___ @ 0x1800516CC (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41f4d6af0c___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___ @ 0x180051850 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z @ 0x1800573BC (--0Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_28558308745b8b68956af0725e07d355___ @ 0x1802DF878 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_28558308745b8b68956af0725e07d355___.c)
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x18038FBC4 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 * Callees:
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180028600 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject(unsigned int *a1)
{
  void **v1; // rdi
  __int64 v3; // rcx
  __int64 i; // rdx
  __int64 result; // rax
  void *v6; // rcx
  CEnumerableObjectCollection *v7; // rsi
  __int64 (__fastcall *v8)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (void **)(a1 + 2);
  v3 = *((_QWORD *)a1 + 1);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  for ( i = *a1; ; *a1 = i )
  {
    result = *((_QWORD *)a1 + 2);
    if ( (unsigned int)i >= *(_DWORD *)(result + 8) )
      break;
    v6 = *v1;
    v7 = *(CEnumerableObjectCollection **)result;
    if ( *v1 )
    {
      *v1 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
      i = *a1;
    }
    v8 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v7 + 32LL);
    result = v8 == CEnumerableObjectCollection::GetAt
           ? CEnumerableObjectCollection::GetAt(v7, i, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v1)
           : v8(v7, i, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v1);
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)result,
      v9);
    i = *a1 + 1;
  }
  return result;
}
