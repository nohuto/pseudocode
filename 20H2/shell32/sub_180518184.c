/*
 * XREFs of sub_180518184 @ 0x180518184
 * Callers:
 *     sub_180262504 @ 0x180262504 (sub_180262504.c)
 *     sub_1803B06B8 @ 0x1803B06B8 (sub_1803B06B8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E36A8 @ 0x1801E36A8 (sub_1801E36A8.c)
 *     sub_1805180D0 @ 0x1805180D0 (sub_1805180D0.c)
 */

__int64 __fastcall sub_180518184(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _DWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v7 = 0LL;
  sub_18001D3AC(&v7);
  v4 = (**a1)(a1, &unk_18062E590, &v7);
  if ( v4 >= 0 )
  {
    lpString1 = 0LL;
    v5 = v7;
    CoTaskMemFree(0LL);
    v4 = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v5 + 32LL))(v5, &lpString1);
    if ( v4 >= 0 )
      v4 = sub_1805180D0(lpString1, a2);
    sub_1801E36A8((LPVOID *)&lpString1);
  }
  sub_18001D3AC(&v7);
  return (unsigned int)v4;
}
