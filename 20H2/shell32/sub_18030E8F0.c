/*
 * XREFs of sub_18030E8F0 @ 0x18030E8F0
 * Callers:
 *     sub_18030F060 @ 0x18030F060 (sub_18030F060.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180316ABC @ 0x180316ABC (sub_180316ABC.c)
 */

__int64 __fastcall sub_18030E8F0(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  signed int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR v11[264]; // [rsp+240h] [rbp-228h] BYREF

  v2 = (__int64 *)(a1 + 368);
  if ( *(_QWORD *)(a1 + 368) )
  {
    return 0;
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 5LL, a1 + 368);
    if ( v3 < 0
      || LoadStringW(hInstance, 0x818Du, Buffer, 260) <= 0 && (v3 = sub_180036360(), v3 < 0)
      || LoadStringW(hInstance, 0x818Eu, v11, 260) <= 0 && (v3 = sub_180036360(), v3 < 0)
      || (v6 = *v2,
          v9[0] = Buffer,
          v9[1] = v11,
          v3 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, __int64))sub_180316ABC)(v4, v9, v5, v6),
          v3 < 0) )
    {
      v7 = *v2;
      if ( *v2 )
      {
        *v2 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      sub_1800B6DA8(v2, 0LL);
    }
  }
  return (unsigned int)v3;
}
