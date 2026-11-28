/*
 * XREFs of ?_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ @ 0x18031795C
 * Callers:
 *     ?Next@CAppSuggestedLocationsFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803171C0 (-Next@CAppSuggestedLocationsFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z @ 0x1803173A8 (-_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_Init(CAppSuggestedLocationsFolderEnum *this)
{
  __int64 result; // rax
  HDSA v3; // rax
  BOOL v4; // ecx
  int v5; // edi
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  struct IEnumUnknown *v7; // [rsp+38h] [rbp-28h] BYREF
  struct IEnumUnknown *v8; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  result = 0LL;
  if ( !*((_DWORD *)this + 10) )
  {
    *((_DWORD *)this + 10) = 1;
    v3 = g_pfn_DSA_Create(16, 6);
    *((_QWORD *)this + 4) = v3;
    v4 = v3 != 0LL;
    result = v3 == 0LL ? 0x8007000E : 0;
    if ( v4 )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
             &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
             &ppvOut) >= 0 )
      {
        if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
               ppvOut,
               &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
               &v6) >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, struct IEnumUnknown **))(*(_QWORD *)v6 + 72LL))(
                 v6,
                 1LL,
                 &GUID_00000100_0000_0000_c000_000000000046,
                 &v7);
          if ( v5 >= 0 )
          {
            v5 = CAppSuggestedLocationsFolderEnum::_ConvertAndAddItems(this, v7, (unsigned int *)this + 12);
            ((void (__fastcall *)(struct IEnumUnknown *))v7->lpVtbl->Release)(v7);
          }
          if ( v5 >= 0
            && (*(int (__fastcall **)(__int64, __int64, GUID *, struct IEnumUnknown **))(*(_QWORD *)v6 + 72LL))(
                 v6,
                 2LL,
                 &GUID_00000100_0000_0000_c000_000000000046,
                 &v8) >= 0 )
          {
            CAppSuggestedLocationsFolderEnum::_ConvertAndAddItems(this, v8, (unsigned int *)this + 12);
            ((void (__fastcall *)(struct IEnumUnknown *))v8->lpVtbl->Release)(v8);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      return 0LL;
    }
  }
  return result;
}
