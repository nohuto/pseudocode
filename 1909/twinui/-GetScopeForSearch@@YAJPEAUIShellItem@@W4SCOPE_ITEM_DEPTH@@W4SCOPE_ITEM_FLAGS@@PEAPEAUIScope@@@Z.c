/*
 * XREFs of ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x180166CD0
 * Callers:
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x180166808 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetScopeForSearch(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  __int64 v7; // rcx
  LPVOID v9; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10; // [rsp+48h] [rbp-10h]
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = CoCreateInstance(
         &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
         0LL,
         1u,
         &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
         &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v9 + 64LL))(v9, a1, 1LL);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
             v9,
             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
             &v11);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, v10);
        if ( v6 >= 0 )
        {
          v7 = v11;
          *a4 = v11;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
