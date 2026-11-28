/*
 * XREFs of sub_180505570 @ 0x180505570
 * Callers:
 *     sub_180505394 @ 0x180505394 (sub_180505394.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180505570(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v6; // ebx
  unsigned int i; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, LPVOID *); // rdi
  LPVOID pv[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+88h] [rbp+48h] BYREF
  int v13; // [rsp+90h] [rbp+50h] BYREF
  __int64 v14; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v12);
  if ( v6 >= 0 )
  {
    for ( i = 0; i < v12; ++i )
    {
      if ( *a3 )
        break;
      v14 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
             a2,
             i,
             &stru_180610540,
             &v14);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 64LL))(v14, &v13);
        if ( v6 >= 0 && !v13 )
        {
          pv[0] = 0LL;
          v8 = v14;
          v9 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 24LL);
          CoTaskMemFree(0LL);
          v6 = v9(v8, pv);
          if ( v6 >= 0 && !(unsigned int)_o__wcsicmp(a1, pv[0]) )
            *a3 = 1;
          CoTaskMemFree(pv[0]);
        }
      }
      sub_1800E2310(&v14);
    }
  }
  return (unsigned int)v6;
}
