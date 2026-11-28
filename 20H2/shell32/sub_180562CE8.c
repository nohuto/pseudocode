/*
 * XREFs of sub_180562CE8 @ 0x180562CE8
 * Callers:
 *     sub_180562874 @ 0x180562874 (sub_180562874.c)
 *     sub_180562B88 @ 0x180562B88 (sub_180562B88.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180562CE8(void *a1, __int64 a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = a1;
  v3 = IUnknown_QueryService(0LL, &stru_1806109C8, &stru_1806109C8, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
