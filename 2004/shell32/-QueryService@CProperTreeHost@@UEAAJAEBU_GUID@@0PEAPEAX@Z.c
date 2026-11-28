/*
 * XREFs of ?QueryService@CProperTreeHost@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18041BAB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::QueryService(
        CProperTreeHost *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v5; // r8d
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 (__fastcall ***v9)(_QWORD, const struct _GUID *, void **); // rcx

  *a4 = 0LL;
  v5 = -2147467263;
  v6 = *(_QWORD *)&IID_INameSpaceTreeControl.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&IID_INameSpaceTreeControl.Data1 == *(_QWORD *)&a2->Data1 )
    v6 = *(_QWORD *)IID_INameSpaceTreeControl.Data4 - *(_QWORD *)a2->Data4;
  if ( !v6 )
  {
    v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IUpdateNavPaneSettings.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IUpdateNavPaneSettings.Data1 )
      v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IUpdateNavPaneSettings.Data4;
    if ( !v7 )
      return (unsigned int)QISearch((char *)this - 376, &stru_180598610, a3, a4);
    v9 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 5);
    if ( v9 )
      return (unsigned int)(**v9)(v9, a3, a4);
  }
  return v5;
}
