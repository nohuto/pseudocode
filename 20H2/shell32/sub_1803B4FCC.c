/*
 * XREFs of sub_1803B4FCC @ 0x1803B4FCC
 * Callers:
 *     sub_1803B47C0 @ 0x1803B47C0 (sub_1803B47C0.c)
 *     sub_1803B4810 @ 0x1803B4810 (sub_1803B4810.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800D8C84 @ 0x1800D8C84 (sub_1800D8C84.c)
 *     sub_1800E163C @ 0x1800E163C (sub_1800E163C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B4E5C @ 0x1803B4E5C (sub_1803B4E5C.c)
 *     sub_180509E8C @ 0x180509E8C (sub_180509E8C.c)
 */

__int64 __fastcall sub_1803B4FCC(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // rax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+34h] [rbp-CCh] BYREF
  int v12; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h]
  __int128 v14; // [rsp+50h] [rbp-B0h]
  __int128 v15; // [rsp+60h] [rbp-A0h]
  WCHAR v16[2088]; // [rsp+70h] [rbp-90h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  v7 = 1;
  if ( v3 )
  {
    *a2 = v3;
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( a3 )
      *a3 = *(_QWORD *)(a1 + 40);
    v7 = 0;
  }
  else if ( *(_QWORD *)(a1 + 24) )
  {
    v12 = 56;
    *(_OWORD *)pv = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    while ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**(_QWORD **)(a1 + 24) + 24LL))(
              *(_QWORD *)(a1 + 24),
              1LL,
              &v12,
              &v11) >= 0
         && v11 )
    {
      if ( (BYTE8(v15) & 2) != 0 )
      {
        v7 = 0;
        if ( StrChrW_0((PCWSTR)pv[0], 0x25u) )
        {
          v8 = sub_1800D8C84((const WCHAR *)pv[0]);
          if ( v8 == 2 || v8 == 11 )
          {
            v10 = 2084;
            if ( (int)sub_180509E8C(pv[0], v16, &v10, 1LL) >= 0 )
            {
              sub_1800E163C(v16, v10);
              sub_180055790((_WORD *)pv[0], v10 + 1, (__int64)v16);
            }
          }
        }
        *(_QWORD *)(a1 + 40) = v14;
        *a2 = (__int64)pv[0];
        if ( a3 )
          *a3 = *(_QWORD *)(a1 + 40);
        break;
      }
      CoTaskMemFree(pv[0]);
      pv[0] = 0LL;
    }
  }
  if ( (*(_DWORD *)(a1 + 56) & 0x10000) != 0 && !v7 )
    sub_1803B4E5C(a1, *a2);
  return v7;
}
