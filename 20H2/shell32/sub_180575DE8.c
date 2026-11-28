/*
 * XREFs of sub_180575DE8 @ 0x180575DE8
 * Callers:
 *     sub_180575ED0 @ 0x180575ED0 (sub_180575ED0.c)
 *     sub_180575FE8 @ 0x180575FE8 (sub_180575FE8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180575DE8(IUnknown *punk, __int64 a2, _DWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut[4]; // [rsp+28h] [rbp-20h] BYREF

  ppvOut[0] = 0LL;
  *a3 = 2;
  sub_18001D3AC((__int64 *)ppvOut);
  if ( IUnknown_QueryService(punk, &CLSID_SID_URLExecutionContext, &iid, ppvOut) < 0 )
  {
    v6 = 0;
  }
  else
  {
    v8 = 0LL;
    sub_18001D3AC(&v8);
    if ( (**(int (__fastcall ***)(void *, void *, __int64 *))ppvOut[0])(ppvOut[0], &unk_1806530A8, &v8) < 0
      || (v6 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3), v6 < 0) )
    {
      *a3 = 2;
      v6 = 0;
    }
    sub_18001D3AC(&v8);
  }
  sub_18001D3AC((__int64 *)ppvOut);
  return (unsigned int)v6;
}
