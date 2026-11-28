/*
 * XREFs of sub_180573B48 @ 0x180573B48
 * Callers:
 *     sub_180270670 @ 0x180270670 (sub_180270670.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805744A0 @ 0x1805744A0 (sub_1805744A0.c)
 *     sub_180589CDC @ 0x180589CDC (sub_180589CDC.c)
 */

__int64 __fastcall sub_180573B48(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  HRESULT v6; // ebx
  LPVOID v7; // rbx
  __int64 v8; // rdi
  unsigned int v9; // eax
  void *v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  LPVOID ppv; // [rsp+78h] [rbp+28h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( a2 )
  {
    v5 = sub_180064BA0((__int64)&v11, a2, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    sub_1800B14A0((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    v5 = sub_180589CDC(&v11);
  }
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v6 = CoCreateInstance(&stru_180654D50, 0LL, 1u, &stru_1806289A0, &ppv);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      v8 = *(_QWORD *)ppv;
      v9 = sub_1805744A0(v11);
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, const IID *, _QWORD *))(v8 + 24))(
             v7,
             a1,
             v9,
             &stru_1805FABD0,
             a3);
    }
    sub_18001D3AC((__int64 *)&ppv);
  }
  sub_18003E040(&v11);
  return (unsigned int)v6;
}
