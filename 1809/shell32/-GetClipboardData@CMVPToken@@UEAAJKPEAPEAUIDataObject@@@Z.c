/*
 * XREFs of ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x1802F5AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18007C624 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_DestroyCallback @ 0x1800AF820 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?CMVPTokenData_CreateInstance@@YAJPEAV?$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F52AC (-CMVPTokenData_CreateInstance@@YAJPEAV-$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x1802F5638 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z @ 0x1802F56EC (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x1802F57D4 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 */

__int64 __fastcall CMVPToken::GetClipboardData(CMVPToken *this, __int64 a2, struct IDataObject **a3)
{
  int appended; // ebx
  __int64 v6; // rdx
  HDSA hdsa; // [rsp+20h] [rbp-38h] BYREF
  LPVOID v9[4]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  hdsa = 0LL;
  appended = -2147024882;
  if ( CDSA_Base<MVPTOKENDATA>::Create(&hdsa, 1) )
  {
    appended = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)v9, (CMVPToken *)((char *)this + 24));
    if ( appended >= 0 )
    {
      appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, v9);
      if ( appended < 0 )
      {
        MVPTOKENDATA::Destroy(v9);
      }
      else
      {
        appended = CMVPTokenData_CreateInstance((__int64 *)&hdsa, v6, (void **)a3);
        if ( appended < 0 && hdsa )
          g_pfn_DSA_DestroyCallback(hdsa, MVPTOKENDATA::s_DestroyCallback, 0LL);
      }
    }
  }
  return (unsigned int)appended;
}
