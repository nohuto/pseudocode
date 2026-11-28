/*
 * XREFs of sub_180515D44 @ 0x180515D44
 * Callers:
 *     sub_18051911C @ 0x18051911C (sub_18051911C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180515D44(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, _DWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  *a3 = 0;
  v4 = -2147467262;
  if ( a1 )
  {
    v4 = (**a1)(a1, &stru_18060FE80, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, _DWORD *))(*(_QWORD *)v6 + 24LL))(
             v6,
             &CLSID_IBrowserProgressAggregator,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
