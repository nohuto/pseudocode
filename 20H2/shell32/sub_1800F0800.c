/*
 * XREFs of sub_1800F0800 @ 0x1800F0800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F0800(IUnknown *punk, __int64 a2, __int64 a3, _DWORD *a4)
{
  HRESULT v6; // eax
  BOOL v7; // ecx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  void *v11; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0;
  if ( IUnknown_QueryService(punk, &CLSID_IFrameManager, &stru_1805F4118, &ppvOut) >= 0 )
  {
    v6 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", &value);
    v7 = value;
    if ( v6 < 0 )
      v7 = 1;
    if ( v7 )
      *a4 = 2;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( IUnknown_QueryService(punk, &guidService, &stru_1805FDD10, &v11) < 0 )
    *a4 = 2;
  else
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  return 0LL;
}
