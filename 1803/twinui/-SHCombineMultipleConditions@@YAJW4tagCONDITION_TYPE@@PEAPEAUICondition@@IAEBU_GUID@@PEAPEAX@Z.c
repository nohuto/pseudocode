/*
 * XREFs of ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800F3688
 * Callers:
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1800F22DC (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F3720 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 */

__int64 __fastcall SHCombineMultipleConditions(
        enum tagCONDITION_TYPE a1,
        struct ICondition **a2,
        unsigned int a3,
        struct IConditionFactory2 *a4,
        void **a5)
{
  HRESULT Instance; // ebx
  const struct _GUID *v9; // [rsp+20h] [rbp-28h]
  void *v10; // [rsp+30h] [rbp-18h] BYREF
  struct IConditionFactory2 *v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = a4;
  v10 = 0LL;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v11);
  if ( Instance >= 0 )
  {
    Instance = SHCombineMultipleConditionsEx(CT_AND_CONDITION, a2, a3, v11, v9, &v10);
    ((void (__fastcall *)(struct IConditionFactory2 *))v11->lpVtbl->Release)(v11);
  }
  *a5 = v10;
  return (unsigned int)Instance;
}
