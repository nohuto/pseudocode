/*
 * XREFs of sub_1801F42EC @ 0x1801F42EC
 * Callers:
 *     sub_180070864 @ 0x180070864 (sub_180070864.c)
 * Callees:
 *     sub_18008AADC @ 0x18008AADC (sub_18008AADC.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F6A70 @ 0x1801F6A70 (sub_1801F6A70.c)
 *     sub_18021D194 @ 0x18021D194 (sub_18021D194.c)
 */

__int64 __fastcall sub_1801F42EC(__int64 a1, __int64 *a2)
{
  int v4; // ebx
  int v5; // ecx
  char v6; // di
  int v7; // r8d
  int ppv; // [rsp+20h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v11; // [rsp+38h] [rbp-18h] BYREF

  v4 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &v11);
  if ( v4 >= 0 )
  {
    v6 = sub_18008AADC(a1);
    if ( v6 < 0 )
    {
      if ( (unsigned int)sub_18021D194() )
        goto LABEL_10;
      v7 = 528384;
    }
    else
    {
      v7 = 0x80000;
    }
    v4 = sub_1801F6A70(v5, (_DWORD)v11, v7, 1, ppv, (__int64)&v10);
    if ( v4 < 0 )
    {
LABEL_16:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
      return (unsigned int)v4;
    }
    v4 = sub_1800FC7B4(a2, v10);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_10:
    if ( v4 >= 0 && (v6 & 0x60) != 0x60 )
    {
      v4 = sub_1801F6A70(v5, (_DWORD)v11, 0x20000000, (v6 & 0x20) == 0, ppv, (__int64)&v10);
      if ( v4 >= 0 )
      {
        v4 = sub_1800FC7B4(a2, v10);
        if ( v4 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    goto LABEL_16;
  }
  return (unsigned int)v4;
}
