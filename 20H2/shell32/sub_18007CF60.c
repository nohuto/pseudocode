/*
 * XREFs of sub_18007CF60 @ 0x18007CF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007CDB4 @ 0x18007CDB4 (sub_18007CDB4.c)
 *     sub_18007D02C @ 0x18007D02C (sub_18007D02C.c)
 *     sub_18007D0D0 @ 0x18007D0D0 (sub_18007D0D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1804ED84C @ 0x1804ED84C (sub_1804ED84C.c)
 *     sub_1804ED8FC @ 0x1804ED8FC (sub_1804ED8FC.c)
 *     sub_1804ED998 @ 0x1804ED998 (sub_1804ED998.c)
 */

__int64 __fastcall sub_18007CF60(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4)
{
  int v5; // eax
  __int64 v6; // rcx
  float v7; // xmm0_4
  __int64 v9; // [rsp+30h] [rbp-1078h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-1070h] BYREF
  OLECHAR v11[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( (unsigned int)sub_18007CDB4(a2, a3, v11, a4, &v9) )
  {
    v5 = *(_DWORD *)(a4 + 4);
    if ( (v5 & 2) != 0 )
    {
      *(_DWORD *)(a4 + 12) = sub_1804ED84C(v9, v11, 0LL);
      v5 = *(_DWORD *)(a4 + 4);
    }
    if ( (v5 & 4) != 0 )
    {
      *(_DWORD *)(a4 + 16) = sub_1804ED84C(v9, v11, 1LL);
      v5 = *(_DWORD *)(a4 + 4);
    }
    if ( (v5 & 8) != 0 )
    {
      *(_DWORD *)(a4 + 20) = sub_1804ED998(v9, v11);
      v5 = *(_DWORD *)(a4 + 4);
    }
    if ( (v5 & 1) != 0 )
    {
      v6 = *(_QWORD *)sub_18007D02C(v9, v10, v11);
      v5 = *(_DWORD *)(a4 + 4);
      *(_QWORD *)(a4 + 24) = v6;
    }
    if ( (v5 & 0x10) != 0 )
    {
      v7 = sub_18007D0D0(v9, v11);
      v5 = *(_DWORD *)(a4 + 4);
      *(float *)(a4 + 8) = v7;
    }
    if ( (v5 & 0x20) != 0 )
      *(_DWORD *)(a4 + 32) = sub_1804ED8FC(v9, v11);
  }
  return 0LL;
}
