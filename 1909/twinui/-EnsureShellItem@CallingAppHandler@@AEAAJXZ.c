/*
 * XREFs of ?EnsureShellItem@CallingAppHandler@@AEAAJXZ @ 0x18026B6C0
 * Callers:
 *     ?GetItem@CallingAppHandler@@UEAAJPEAPEAUIShellItem@@@Z @ 0x18026BF30 (-GetItem@CallingAppHandler@@UEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetUIName@CallingAppHandler@@UEAAJPEAPEAG@Z @ 0x18026C1F0 (-GetUIName@CallingAppHandler@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CallingAppHandler::EnsureShellItem(CallingAppHandler *this)
{
  unsigned __int32 v1; // ebx
  HRESULT v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_QWORD *)this + 5) )
  {
    return 0;
  }
  else
  {
    v2 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           *((PCWSTR *)this + 4),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)this + 5);
    v1 = v2;
    if ( v2 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB5,
        (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (const char *)(unsigned int)v2);
  }
  return v1;
}
