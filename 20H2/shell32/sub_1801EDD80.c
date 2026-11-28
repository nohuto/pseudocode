/*
 * XREFs of sub_1801EDD80 @ 0x1801EDD80
 * Callers:
 *     sub_1801EE0B0 @ 0x1801EE0B0 (sub_1801EE0B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EDD80(__int64 a1)
{
  int v2; // ebx
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 984);
  if ( v3 )
  {
    v2 = (**v3)(v3, &unk_1806276A0, &v7);
    if ( v2 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      v5 = v7;
      v2 = v4;
      *(_OWORD *)(a1 + 940) = *(_OWORD *)&xmmword_1805F61D8;
      *(_DWORD *)(a1 + 956) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v2;
}
