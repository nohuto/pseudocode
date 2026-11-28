/*
 * XREFs of ?QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006C7C0
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B4E90 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006C670 (-QueryInterface@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CInfoBarHostModuleInner::QueryService(
        CInfoBarHostModuleInner *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  unsigned int v5; // r10d
  IUnknown *v8; // rcx

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IInfoBarHost.Data1;
  v5 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IInfoBarHost.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IInfoBarHost.Data4;
  if ( v4 )
  {
    v8 = (IUnknown *)*((_QWORD *)this - 3);
    if ( !v8 )
      return v5;
    return (unsigned int)IUnknown_QueryService(v8, a2, a3, a4);
  }
  else
  {
    return (unsigned int)CInfoBarHostModuleInner::QueryInterface(
                           (CInfoBarHostModuleInner *)((char *)this - 232),
                           a3,
                           a4);
  }
}
