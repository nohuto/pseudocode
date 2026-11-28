/*
 * XREFs of sub_1804F2398 @ 0x1804F2398
 * Callers:
 *     sub_1804F2EDC @ 0x1804F2EDC (sub_1804F2EDC.c)
 *     sub_1804FCC64 @ 0x1804FCC64 (sub_1804FCC64.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F27FC @ 0x1804F27FC (sub_1804F27FC.c)
 *     sub_1804F292C @ 0x1804F292C (sub_1804F292C.c)
 */

__int64 __fastcall sub_1804F2398(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v3; // r12d
  unsigned __int16 v4; // ax
  __int64 v5; // rcx
  unsigned __int16 v6; // r15
  int v7; // edi
  __int64 v8; // rbp
  unsigned __int16 *v9; // r14
  unsigned __int16 *v10; // rbx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  LPVOID v13; // [rsp+28h] [rbp-50h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, LPVOID *, LPVOID *))(*(_QWORD *)a1 + 24LL))(a1, &pv, &v13) >= 0 )
  {
    v4 = sub_1804F27FC(pv, v13);
    v5 = *a2;
    v6 = v4;
    v7 = 0;
    if ( (_WORD)v5 )
    {
      v8 = 0LL;
      v9 = a2;
      v10 = a2;
      while ( !(unsigned int)sub_1804F292C(v5, pv, v13) )
      {
        v3 = 1;
        if ( v6 )
        {
          *v10 = v6;
          goto LABEL_8;
        }
LABEL_9:
        v9 = &a2[++v8];
        v5 = *v9;
        if ( !(_WORD)v5 )
          goto LABEL_10;
      }
      *v10 = *v9;
LABEL_8:
      ++v7;
      ++v10;
      goto LABEL_9;
    }
LABEL_10:
    a2[v7] = 0;
    CoTaskMemFree(pv);
    CoTaskMemFree(v13);
  }
  return v3;
}
