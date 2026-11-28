/*
 * XREFs of sub_18021BBEC @ 0x18021BBEC
 * Callers:
 *     sub_1801CF768 @ 0x1801CF768 (sub_1801CF768.c)
 *     sub_1802823C0 @ 0x1802823C0 (sub_1802823C0.c)
 *     sub_180339A50 @ 0x180339A50 (sub_180339A50.c)
 *     sub_180339F04 @ 0x180339F04 (sub_180339F04.c)
 *     sub_18040E0FC @ 0x18040E0FC (sub_18040E0FC.c)
 *     sub_1804C8324 @ 0x1804C8324 (sub_1804C8324.c)
 *     sub_1804CABA8 @ 0x1804CABA8 (sub_1804CABA8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180213ECC @ 0x180213ECC (sub_180213ECC.c)
 */

__int64 __fastcall sub_18021BBEC(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  int v11; // edi
  int v12; // r14d
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  int v16; // eax
  __int64 v18; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+28h] [rbp-18h] BYREF

  v11 = -2147024809;
  if ( !a1 || a1 > 4 && a1 - 6 > 1 )
    return (unsigned int)v11;
  v11 = sub_180213ECC(a6, a5, a3, (__int64)&v18);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v19 = 0;
  v12 = -2147467259;
  if ( a7 )
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, a7, &v19);
  if ( a3 )
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 64LL))(v18, a3);
  if ( v11 >= 0 )
  {
    v13 = a1 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 3 )
          {
            v11 = -2147467263;
            goto LABEL_22;
          }
          v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 88LL))(v18, a2);
        }
        else
        {
          v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 152LL))(v18, a2);
        }
      }
      else
      {
        v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 136LL))(v18, a2, a4);
      }
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 120LL))(v18, a2, a4);
    }
    v11 = v16;
    if ( v16 >= 0 )
      v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 168LL))(v18);
  }
LABEL_22:
  if ( v12 >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, v19);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  return (unsigned int)v11;
}
