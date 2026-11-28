/*
 * XREFs of sub_18056B0F0 @ 0x18056B0F0
 * Callers:
 *     sub_18056A8AC @ 0x18056A8AC (sub_18056A8AC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18056B1EC @ 0x18056B1EC (sub_18056B1EC.c)
 */

__int64 __fastcall sub_18056B0F0(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  int v5; // eax
  __int64 v6; // rdi
  LPVOID v8; // [rsp+68h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v4 = CoCreateInstance(&stru_180651AE0, 0LL, 0x15u, &stru_180651AF0, &v8);
  if ( v4 >= 0 )
  {
    v4 = sub_18056B1EC(&v10);
    if ( v4 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 0LL, &pv);
      v6 = v10;
      v4 = v5;
      if ( v5 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, LPVOID, __int64, const IID *, _QWORD *))(*(_QWORD *)v8 + 24LL))(
               v8,
               a1,
               pv,
               v10,
               &stru_1805F46A0,
               a2);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
