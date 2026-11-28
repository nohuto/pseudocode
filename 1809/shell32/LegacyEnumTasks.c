/*
 * XREFs of LegacyEnumTasks @ 0x1800FB750
 * Callers:
 *     LegacyEnumSpecialTasksByType @ 0x1800FB6D0 (LegacyEnumSpecialTasksByType.c)
 *     SHELL32_LegacyEnumTasks @ 0x180274580 (SHELL32_LegacyEnumTasks.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x1800FB880 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 *     ?InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z @ 0x1800FB8B4 (-InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall LegacyEnumTasks(const struct _GUID *const *a1, unsigned int a2, void **ppv)
{
  HRESULT inited; // edi
  CEnumUITasks *v7; // rax
  CEnumUITasks *v8; // rbx

  *ppv = 0LL;
  inited = -2147024882;
  v7 = (CEnumUITasks *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, 0x20uLL);
    *((_DWORD *)v8 + 3) = 0;
    *(_QWORD *)v8 = &CEnumUITasks::`vftable';
    *((_DWORD *)v8 + 2) = 1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    inited = CEnumUITasks::InitTasks(v8, a1, a2);
    if ( inited >= 0 )
      inited = QISearch(v8, &`CEnumUITasks::QueryInterface'::`2'::qit, &GUID_869447da_9f84_4e2a_b92d_00642dc8a911, ppv);
    CEnumAny<IEnumUICommand,IUICommand *>::Release(v8);
  }
  return (unsigned int)inited;
}
