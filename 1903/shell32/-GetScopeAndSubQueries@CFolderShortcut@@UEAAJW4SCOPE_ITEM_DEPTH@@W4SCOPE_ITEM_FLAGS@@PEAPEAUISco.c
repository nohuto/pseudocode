/*
 * XREFs of ?GetScopeAndSubQueries@CFolderShortcut@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180395A80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x18039768C (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetScopeAndSubQueries(__int64 a1, int a2, int a3, _QWORD *a4, _QWORD *a5)
{
  HRESULT TargetIDList; // ebx
  LPVOID ppv; // [rsp+50h] [rbp-38h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  TargetIDList = CFolderShortcut::_GetTargetIDList((CFolderShortcut *)(a1 - 88), 0);
  if ( TargetIDList >= 0 )
  {
    TargetIDList = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
    if ( TargetIDList >= 0 )
    {
      TargetIDList = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, int, int, GUID *, _QWORD *))(*(_QWORD *)ppv + 40LL))(
                       ppv,
                       1LL,
                       a1 + 56,
                       1LL,
                       a2,
                       a3,
                       &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                       a4);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)TargetIDList;
}
