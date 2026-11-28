/*
 * XREFs of sub_180029470 @ 0x180029470
 * Callers:
 *     sub_180029384 @ 0x180029384 (sub_180029384.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180029470(unsigned int a1)
{
  HRESULT v2; // ebx
  __int64 v3; // rcx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  IUnknown *ppunk; // [rsp+40h] [rbp+18h] BYREF

  ppunk = 0LL;
  sub_18001D3AC((__int64 *)&ppunk);
  v2 = SHGetThreadRef(&ppunk);
  if ( v2 >= 0 )
  {
    v5 = 0LL;
    v2 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))ppunk->lpVtbl->QueryInterface)(
           ppunk,
           &unk_1805FE1A0,
           &v5);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a1);
    v3 = v5;
    if ( v5 )
    {
      v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  sub_18001D3AC((__int64 *)&ppunk);
  return (unsigned int)v2;
}
