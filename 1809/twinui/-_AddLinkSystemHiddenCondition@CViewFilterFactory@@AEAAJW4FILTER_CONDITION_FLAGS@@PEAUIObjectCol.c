/*
 * XREFs of ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180319B44
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18031714C (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x18031919C (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x18031A2F4 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18031A3C0 (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CViewFilterFactory::_AddLinkSystemHiddenCondition(CViewFilterFactory *a1, char a2, __int64 a3)
{
  int v5; // ebx
  const struct _GUID *v6; // r8
  const struct _GUID *v8; // [rsp+30h] [rbp-48h]
  struct ICondition *v9[2]; // [rsp+40h] [rbp-38h] BYREF
  struct tagPROPVARIANT v10; // [rsp+50h] [rbp-28h] BYREF
  void *v11; // [rsp+98h] [rbp+20h] BYREF

  v9[1] = (struct ICondition *)-2LL;
  v9[0] = 0LL;
  v10.vt = 19;
  v10.lVal = (a2 & 0x20 | ((a2 & 8 | (4 * (a2 & 0x10))) << 6)) << 7;
  v5 = CViewFilterFactory::_CreateLeafCondition(
         a1,
         &PKEY_SFGAOFlags,
         COP_APPLICATION_SPECIFIC,
         &v10,
         L"System.StructuredQueryType.AnyBitsSet",
         (const unsigned __int16 *)&word_1804A8493[1],
         v8,
         (void **)v9);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v5 = CViewFilterFactory::_CreateNotCondition(a1, v9[0], v6, &v11);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a3 + 40LL))(a3, v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9);
  return (unsigned int)v5;
}
