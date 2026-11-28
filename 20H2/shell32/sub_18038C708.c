/*
 * XREFs of sub_18038C708 @ 0x18038C708
 * Callers:
 *     sub_18038BF20 @ 0x18038BF20 (sub_18038BF20.c)
 *     sub_18038C6C0 @ 0x18038C6C0 (sub_18038C6C0.c)
 * Callees:
 *     sub_1800BA340 @ 0x1800BA340 (sub_1800BA340.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038C708(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax
  int v4; // eax
  int v5; // ecx
  int v6; // eax
  void *v7; // rcx
  void *v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 12);
  result = v2 & 0x30;
  if ( (_BYTE)result == 48 )
  {
    *(_DWORD *)(a1 + 20) = -1;
    while ( 1 )
    {
      v4 = sub_1800BA340(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 20), &v8);
      v5 = *(_DWORD *)(a1 + 20);
      if ( v4 < 0 )
        break;
      v6 = v5 - 1;
      v7 = v8;
      *(_DWORD *)(a1 + 20) = v6;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    result = (unsigned int)(v5 + 1);
  }
  else
  {
    if ( (v2 & 1) != 0 )
      return result;
    result = (v2 & 0x10) != 0 ? -1 : 1;
  }
  *(_DWORD *)(a1 + 20) = result;
  return result;
}
