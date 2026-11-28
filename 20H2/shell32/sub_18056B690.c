/*
 * XREFs of sub_18056B690 @ 0x18056B690
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18056B690(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // ebx
  __int64 v8; // r8
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v7 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)&pv);
  if ( v7 >= 0 )
  {
    LOBYTE(v8) = 1;
    v7 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64, __int64, __int64))(*(_QWORD *)(a1 + 8) + 40LL))(
           a1 + 8,
           pv,
           v8,
           a3,
           a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
