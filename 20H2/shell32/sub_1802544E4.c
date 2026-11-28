/*
 * XREFs of sub_1802544E4 @ 0x1802544E4
 * Callers:
 *     sub_180254614 @ 0x180254614 (sub_180254614.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_1802520B0 @ 0x1802520B0 (sub_1802520B0.c)
 */

__int64 __fastcall sub_1802544E4(_DWORD *a1, HGLOBAL *a2, int a3)
{
  int v6; // ebx
  HGLOBAL v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rbp
  __int64 v11; // [rsp+30h] [rbp-38h]
  void *Src; // [rsp+38h] [rbp-30h] BYREF

  v6 = -2147467259;
  v7 = GlobalAlloc(0x40u, (unsigned int)(4 * a1[19] * a1[18]) + 24LL);
  *a2 = v7;
  if ( v7 )
  {
    v9 = GlobalLock(v7);
    if ( !v9 )
      goto LABEL_8;
    LODWORD(v11) = a1[22];
    HIDWORD(v11) = a1[24];
    *(_OWORD *)v9 = *(_OWORD *)(a1 + 18);
    v9[2] = v11;
    if ( a3 )
    {
      if ( (unsigned int)sub_1802520B0((__int64)a1, v8, &Src) )
      {
        v6 = 0;
        memcpy(v9 + 3, Src, (unsigned int)(4 * a1[19] * a1[18]));
      }
    }
    else
    {
      v6 = 0;
    }
    GlobalUnlock(*a2);
    if ( v6 < 0 )
    {
LABEL_8:
      GlobalFree(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v6;
}
