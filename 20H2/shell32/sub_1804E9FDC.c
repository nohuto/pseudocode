/*
 * XREFs of sub_1804E9FDC @ 0x1804E9FDC
 * Callers:
 *     sub_1804E8DC4 @ 0x1804E8DC4 (sub_1804E8DC4.c)
 * Callees:
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804EA664 @ 0x1804EA664 (sub_1804EA664.c)
 */

__int64 __fastcall sub_1804E9FDC(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  _BYTE *v3; // rbx
  bool v4; // zf
  int v6; // eax
  __int64 v7; // rcx
  HLOCAL hMem[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v10[528]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  v3 = v10;
  v4 = *(_DWORD *)(a2 + 16) == -202;
  hMem[0] = v10;
  if ( v4 )
    goto LABEL_8;
  if ( *(_DWORD *)(a2 + 16) != -200 )
    return v2;
  v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, _QWORD))(*(_QWORD *)qword_1806D8768 + 32LL))(
         qword_1806D8768,
         v10,
         260LL,
         0LL);
  if ( v6 < 0 )
    return v2;
  if ( v6 != 458986 )
    goto LABEL_7;
  if ( (int)sub_1800B1060(v7, 64, 0x824uLL, hMem) < 0 )
  {
    v3 = hMem[0];
    goto LABEL_9;
  }
  v3 = hMem[0];
  if ( !(*(unsigned int (__fastcall **)(__int64, HLOCAL, __int64, _QWORD))(*(_QWORD *)qword_1806D8768 + 32LL))(
          qword_1806D8768,
          hMem[0],
          2084LL,
          0LL) )
  {
LABEL_7:
    sub_1804EA664(a1, v3);
LABEL_8:
    v2 = 1;
  }
LABEL_9:
  if ( v10 != v3 && v3 )
    LocalFree(v3);
  return v2;
}
