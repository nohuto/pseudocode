/*
 * XREFs of sub_180087148 @ 0x180087148
 * Callers:
 *     sub_1800870E0 @ 0x1800870E0 (sub_1800870E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180087148(__int64 a1, int a2)
{
  HRESULT result; // eax
  int v5; // eax
  void *v6; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  result = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &SID_STopLevelBrowser, &stru_1805F73D8, &ppvOut);
  if ( result >= 0 )
  {
    v5 = *(_DWORD *)(a1 + 248);
    if ( a2 )
    {
      if ( !v5 )
      {
        v6 = ppvOut;
        *(_DWORD *)(a1 + 248) = 1;
        SHCORE_140(v6, &stru_1805F70E8, (a1 + 240) & -(__int64)(a1 != 0));
      }
    }
    else if ( v5 )
    {
      if ( *(_DWORD *)(a1 + 252) )
        SHCORE_140(ppvOut, &stru_1805F70E8, 0LL);
      *(_DWORD *)(a1 + 248) = 0;
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
