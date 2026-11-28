/*
 * XREFs of sub_18002AB08 @ 0x18002AB08
 * Callers:
 *     sub_18002B06C @ 0x18002B06C (sub_18002B06C.c)
 *     sub_18041DA20 @ 0x18041DA20 (sub_18041DA20.c)
 * Callees:
 *     sub_18002B7AC @ 0x18002B7AC (sub_18002B7AC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002AB08(int a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), __int16 **a3)
{
  int v5; // edi
  __int16 *v7; // rax
  __int16 v8; // cx
  _WORD *v9; // rcx
  _BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v5 = (**a2)(a2, &unk_1805FE370, &v11);
  if ( v5 >= 0
    && (int)sub_18002B7AC(a1, v11, (unsigned int)L"System.RelatedProperty.Tooltip", (_DWORD)a3, (__int64)v10) >= 0
    && (v10[0] & 1) != 0 )
  {
    v7 = *a3;
    v8 = **a3;
    if ( v8 )
    {
      do
      {
        if ( v8 == 59 )
        {
          v9 = v7 + 1;
          if ( v7[1] == 32 )
          {
            *v7++ = 32;
            *v9 = 10;
          }
          else
          {
            *v7 = 10;
          }
        }
        v8 = *++v7;
      }
      while ( *v7 );
    }
  }
  sub_1800E2310(&v11);
  return (unsigned int)v5;
}
