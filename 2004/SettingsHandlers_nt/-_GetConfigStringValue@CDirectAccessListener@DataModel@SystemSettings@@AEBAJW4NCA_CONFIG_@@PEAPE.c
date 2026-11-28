/*
 * XREFs of ?_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPEAG@Z @ 0x1800A818C
 * Callers:
 *     ?get_IsApplicable@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180099740 (-get_IsApplicable@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?s_OnNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@CAXPEAXPEBUNCA_STATUS_EVENT_@@@Z @ 0x1800A7FB0 (-s_OnNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@CAXPEAXPEBUNCA_STATUS_EVENT_@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800629E4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v4; // ebp
  void *v6; // rbx
  int Config; // eax
  IMalloc *v8; // rcx
  int v9; // edi
  int v10; // eax
  void *v11; // rax
  unsigned __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  v4 = a2;
  *a3 = 0LL;
  LODWORD(v13) = 0;
  v6 = 0LL;
  pv = 0LL;
  Config = NcaGetConfig(*(_QWORD *)(a1 + 288), a2, 0LL, &v13);
  if ( Config == 234 )
  {
    v9 = CTCoAllocPolicy::Alloc(v8, 1, (unsigned int)v13, &pv);
    v6 = pv;
    if ( v9 >= 0 )
    {
      v10 = NcaGetConfig(*(_QWORD *)(a1 + 288), v4, pv, &v13);
      v9 = (unsigned __int16)v10 | 0x80070000;
      if ( v10 <= 0 )
        v9 = v10;
      if ( v9 >= 0 )
      {
        v11 = v6;
        v6 = 0LL;
        *a3 = v11;
      }
    }
  }
  else
  {
    v9 = (unsigned __int16)Config | 0x80070000;
    if ( Config <= 0 )
      v9 = Config;
  }
  CoTaskMemFree(v6);
  return (unsigned int)v9;
}
