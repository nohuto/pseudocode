/*
 * XREFs of sub_180080118 @ 0x180080118
 * Callers:
 *     sub_18007FDA4 @ 0x18007FDA4 (sub_18007FDA4.c)
 *     sub_180080268 @ 0x180080268 (sub_180080268.c)
 *     sub_180080860 @ 0x180080860 (sub_180080860.c)
 *     sub_18022A400 @ 0x18022A400 (sub_18022A400.c)
 *     sub_18022A5F4 @ 0x18022A5F4 (sub_18022A5F4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800801B8 @ 0x1800801B8 (sub_1800801B8.c)
 *     sub_180080440 @ 0x180080440 (sub_180080440.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180080118(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // edx
  int v10; // r9d
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v11 = 0LL;
  sub_18001D3AC(&v11);
  v6 = sub_180080440(a1, a2, &stru_1805F4598, &v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 60;
LABEL_9:
    v10 = v6;
    goto LABEL_10;
  }
  if ( !v11 )
  {
    v7 = -2147023728;
    v10 = -2147023728;
    v9 = 61;
LABEL_10:
    sub_18006CA9C((int)retaddr, v9, (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", v10);
    goto LABEL_5;
  }
  v6 = sub_1800801B8(v11, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 62;
    goto LABEL_9;
  }
  v7 = 0;
LABEL_5:
  sub_18001D3AC(&v11);
  return v7;
}
