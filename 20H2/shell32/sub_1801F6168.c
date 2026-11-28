/*
 * XREFs of sub_1801F6168 @ 0x1801F6168
 * Callers:
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4D80 @ 0x1801E4D80 (sub_1801E4D80.c)
 */

__int64 __fastcall sub_1801F6168(__int64 a1, int a2)
{
  unsigned int v2; // edi
  __int64 v4; // rcx
  int v5; // r8d
  __int64 result; // rax
  int v7; // edx
  _BYTE v8[24]; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2 - 31492;
  v4 = *(_QWORD *)(a1 + 1304);
  v5 = 31492;
  if ( (unsigned int)(a2 - 31492) > 0xFB )
    v5 = 30211;
  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _BYTE *))(*(_QWORD *)v4 + 208LL))(
             v4,
             1LL,
             (unsigned int)(a2 - v5),
             v8);
  v7 = 0;
  if ( (int)result >= 0 )
  {
    LOBYTE(v7) = v2 > 0xFB;
    return sub_1801E4D80(a1 + 400, v7, (__int64)v8);
  }
  return result;
}
