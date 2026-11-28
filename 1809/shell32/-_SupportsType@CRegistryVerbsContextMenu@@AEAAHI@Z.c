/*
 * XREFs of ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180033B5C
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180033BE8 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18003476C (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x1802C5EC8 (-_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1802C635C (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_SupportsType(CRegistryVerbsContextMenu *this, int i)
{
  struct _DSA **v2; // r14
  BOOL v5; // ebx
  unsigned int v6; // r9d
  struct _DSA *v8; // rcx
  const unsigned __int16 *ItemPtr; // rax
  struct IQuerySource *v10[2]; // [rsp+40h] [rbp-248h] BYREF
  unsigned __int16 v11[264]; // [rsp+50h] [rbp-238h] BYREF

  v2 = (struct _DSA **)((char *)this + 128);
  v5 = 1;
  if ( CRegistryVerbArray::GetValue(
         (CRegistryVerbsContextMenu *)((char *)this + 128),
         i,
         0LL,
         L"CheckSupportedTypes",
         0LL,
         0LL,
         0LL) >= 0
    && CRegistryVerbsContextMenu::_GetTypeOfItem(this, 0, v11, v6) >= 0 )
  {
    v8 = *v2;
    v10[0] = 0LL;
    ItemPtr = (const unsigned __int16 *)g_pfn_DSA_GetItemPtr(v8, i);
    if ( (int)CRegistryVerbsContextMenu::_GetAppSource(this, ItemPtr + 8, v10) >= 0 )
      v5 = (*(int (__fastcall **)(struct IQuerySource *, const WCHAR *, unsigned __int16 *))(*(_QWORD *)v10[0] + 56LL))(
             v10[0],
             L"SupportedTypes",
             v11) >= 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v10);
  }
  return v5;
}
