/*
 * XREFs of sub_1801E86C4 @ 0x1801E86C4
 * Callers:
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801E86C4(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _DWORD *a2)
{
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rbx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, const IID *, __int64 *); // rdi
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  *a2 = 0;
  v12 = 0LL;
  v4 = **a1;
  sub_18001D3AC(&v12);
  v5 = v4(a1, &stru_1805F4700, &v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v7 = v12;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v12 + 64LL);
    sub_18001D3AC(&v11);
    v9 = v8(v7, 8LL, &stru_1805F4710, &v11);
    v6 = v9;
    if ( v9 >= 0 )
    {
      pvar.vt = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v11 + 40LL))(
             v11,
             &unk_180602798,
             &pvar);
      if ( v6 >= 0 )
      {
        if ( pvar.vt )
        {
          if ( pvar.lVal == 1 )
          {
            *a2 = 1;
          }
          else if ( pvar.lVal == 2 )
          {
            *a2 = 2;
          }
        }
        v6 = 0;
      }
      PropVariantClear(&pvar);
    }
    else
    {
      sub_18006CA9C((int)retaddr, 1480, (int)"onecoreuap\\internal\\shell\\inc\\private\\FileExplorerTelemetry.h", v9);
    }
    sub_18001D3AC(&v11);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 1477, (int)"onecoreuap\\internal\\shell\\inc\\private\\FileExplorerTelemetry.h", v5);
  }
  sub_18001D3AC(&v12);
  return (unsigned int)v6;
}
