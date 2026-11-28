/*
 * XREFs of sub_1800703D0 @ 0x1800703D0
 * Callers:
 *     sub_1800702CC @ 0x1800702CC (sub_1800702CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800703D0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  IID v8; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v8 = stru_180602260;
  if ( (int)SHCORE_142(a2, &v8) >= 0 )
  {
    v5 = *(_QWORD *)&v8.Data1;
    if ( !*(_QWORD *)&v8.Data1 )
      v5 = *(_QWORD *)v8.Data4;
    if ( v5 )
    {
      v6 = *(_QWORD *)&v8.Data1 - *a3;
      if ( !v6 )
        v6 = *(_QWORD *)v8.Data4 - a3[1];
      if ( !v6 )
        return 1;
    }
  }
  return v4;
}
