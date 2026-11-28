/*
 * XREFs of sub_18002E620 @ 0x18002E620
 * Callers:
 *     sub_18002E5C0 @ 0x18002E5C0 (sub_18002E5C0.c)
 *     sub_18025C2FC @ 0x18025C2FC (sub_18025C2FC.c)
 *     sub_180261A40 @ 0x180261A40 (sub_180261A40.c)
 *     sub_1804FC9AC @ 0x1804FC9AC (sub_1804FC9AC.c)
 * Callees:
 *     sub_18002E6FC @ 0x18002E6FC (sub_18002E6FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002E620(__int64 a1, int *a2)
{
  unsigned int v4; // edi
  int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 1077936128LL, &v8) >= 0
    && v8 == 0x40000000
    && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pv) >= 0 )
  {
    if ( (unsigned int)api_ms_win_shcore_path_l1_1_0_170(pv) )
    {
      v5 = 1;
    }
    else if ( (unsigned int)sub_18002E6FC(pv) )
    {
      v4 = 1;
    }
    else
    {
      v5 = 2;
    }
    CoTaskMemFree(pv);
  }
  if ( a2 )
    *a2 = v5;
  return v4;
}
