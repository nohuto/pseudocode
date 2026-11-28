/*
 * XREFs of sub_18039A49C @ 0x18039A49C
 * Callers:
 *     sub_180411470 @ 0x180411470 (sub_180411470.c)
 *     sub_1804AD274 @ 0x1804AD274 (sub_1804AD274.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180297EE8 @ 0x180297EE8 (sub_180297EE8.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall sub_18039A49C(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  char v2; // r14
  char v3; // di
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rbx
  int v5; // eax
  int v6; // ecx
  __int64 (__fastcall **v7)(_QWORD, const IID *, __int64 *); // rax
  char v8; // bl
  void **p_pv; // [rsp+58h] [rbp-9h]
  void *v11; // [rsp+60h] [rbp-1h] BYREF
  char v12; // [rsp+68h] [rbp+7h]
  int v13; // [rsp+70h] [rbp+Fh] BYREF
  int v14; // [rsp+74h] [rbp+13h] BYREF
  int v15; // [rsp+78h] [rbp+17h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+1Fh] BYREF
  LPVOID v17; // [rsp+88h] [rbp+27h] BYREF
  LPVOID v18; // [rsp+90h] [rbp+2Fh] BYREF

  v2 = 0;
  v13 = 0;
  v3 = 1;
  v18 = 0LL;
  v4 = (*a1)[5];
  sub_180058D2C(&v18, 0LL);
  if ( (int)v4(a1, (const IID *)2147909632LL, (__int64 *)&v18) >= 0
    && ((int)ZoneCheckUrlExCacheW(v18, &v13, 4LL, 0LL, 0, 6159, 1, 0LL, 0LL) < 0 || v13) )
  {
    v3 = 0;
  }
  v17 = 0LL;
  if ( v3 )
  {
    sub_180058D2C(&v17, 0LL);
    if ( (int)sub_180297EE8(a1, &v17) >= 0 )
    {
      if ( v17 )
        v3 = 0;
    }
  }
  pv = 0LL;
  v14 = 0;
  v5 = IsWDAGEnabledForEdge(&v14);
  v6 = v14;
  if ( v5 < 0 )
    v6 = 0;
  v14 = v6;
  if ( !v3
    || !v6
    || (v7 = *a1,
        p_pv = &pv,
        v11 = 0LL,
        v12 = 1,
        v2 = 1,
        v13 = 1,
        v8 = 1,
        (int)v7[5](a1, (const IID *)2147844096LL, (__int64 *)&v11) < 0) )
  {
    v8 = 0;
  }
  if ( (v2 & 1) != 0 && v12 )
    sub_180058D2C(p_pv, v11);
  if ( v8 )
  {
    v15 = 99;
    if ( (unsigned int)IsFileSupportedByWDAG(pv, &v15) )
    {
      if ( !v15 )
      {
        if ( v14 )
        {
          v13 = 1;
          if ( (int)IsFileTrustedEx(pv, &v13, 0LL, 0LL) >= 0 )
            v3 = v13 != 0 ? v3 : 0;
        }
      }
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( v17 )
    CoTaskMemFree(v17);
  if ( v18 )
    CoTaskMemFree(v18);
  return v3;
}
