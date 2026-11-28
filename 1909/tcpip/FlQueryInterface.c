/*
 * XREFs of FlQueryInterface @ 0x1C008A7A0
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C008C7E0 (FlpNdisRequestUnderReference.c)
 *     FlpNdisQueryInterfaceApi @ 0x1C00CF108 (FlpNdisQueryInterfaceApi.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     FlpGetInterfaceActivity @ 0x1C01B033C (FlpGetInterfaceActivity.c)
 */

__int64 __fastcall FlQueryInterface(__int64 *a1)
{
  __int64 v1; // rdi
  int v3; // ebp
  unsigned int v4; // edi
  __int64 v5; // r14
  int v6; // r15d
  __int64 v7; // rsi
  int v8; // r12d
  int v10; // [rsp+70h] [rbp+8h] BYREF

  v1 = *a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      23LL,
      &WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
      *(unsigned int *)(v1 + 56));
  }
  if ( v1 != *(_QWORD *)(*(_QWORD *)(v1 + 40) + 192LL) )
    return 3221225659LL;
  if ( *((_DWORD *)a1 + 3) != 7 )
  {
    if ( *((_DWORD *)a1 + 3) == 14 )
      return FlpNdisQueryInterfaceApi(a1);
    if ( *((_DWORD *)a1 + 3) == 15 )
      return FlpGetInterfaceActivity(a1);
    return 3221225659LL;
  }
  v3 = *((_DWORD *)a1 + 8);
  v4 = -1073741738;
  v5 = a1[3];
  v6 = *((_DWORD *)a1 + 4);
  v7 = *(_QWORD *)(*a1 + 40);
  v8 = *((_DWORD *)a1 + 2);
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 64), 1u) )
  {
    v4 = FlpNdisRequestUnderReference(v7, v8, 0, v6, v5, v3, (__int64)&v10);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 64), 1u);
    if ( v4 == -1073741789 )
      *((_DWORD *)a1 + 8) = v10;
  }
  return v4;
}
