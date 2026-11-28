/*
 * XREFs of ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x180031890
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x180033AD8 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x1802135EC (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetIsMDMConfigured(CLowDiskSpaceUI *this, const unsigned __int16 *a2, int *a3)
{
  int Policy; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v11[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a3 )
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5BD,
      (unsigned int)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070057LL,
      v10);
    return v5;
  }
  *a3 = 0;
  v10 = 0LL;
  v11[0] = 1;
  v11[1] = 2;
  Policy = PolicyManager_GetPolicy(L"Storage", a2, v11, &v10);
  v5 = Policy;
  if ( Policy == -2147024769 )
  {
    v5 = 0;
  }
  else
  {
    if ( Policy < 0 )
    {
      v8 = (unsigned int)Policy;
      v9 = 1487LL;
    }
    else
    {
      v6 = v10;
      if ( *(_DWORD *)(v10 + 8) == 1 )
      {
        *a3 = *(_DWORD *)(v10 + 4) == 2;
        goto LABEL_6;
      }
      v5 = -2147467259;
      v9 = 1489LL;
      v8 = 2147500037LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\lowdisk.cpp",
      (const char *)v8,
      v10);
  }
  v6 = v10;
LABEL_6:
  if ( v6 )
    PolicyManager_FreeGetPolicyData();
  return v5;
}
