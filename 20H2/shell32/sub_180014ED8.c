/*
 * XREFs of sub_180014ED8 @ 0x180014ED8
 * Callers:
 *     sub_180014D94 @ 0x180014D94 (sub_180014D94.c)
 * Callees:
 *     sub_18001524C @ 0x18001524C (sub_18001524C.c)
 *     sub_180022FE8 @ 0x180022FE8 (sub_180022FE8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801226E0 @ 0x1801226E0 (sub_1801226E0.c)
 *     sub_180122A44 @ 0x180122A44 (sub_180122A44.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B1E74 @ 0x1801B1E74 (sub_1801B1E74.c)
 *     sub_180283F6C @ 0x180283F6C (sub_180283F6C.c)
 *     sub_18044BA1C @ 0x18044BA1C (sub_18044BA1C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180014ED8(__int16 a1, const WCHAR *a2, _QWORD *a3, __int64 a4)
{
  bool v7; // r14
  unsigned int v8; // esi
  __int64 v9; // rcx
  char v10; // r13
  unsigned __int64 i; // rdi
  __int64 v12; // rbx
  _BYTE v14[4]; // [rsp+30h] [rbp-58h] BYREF
  int v15; // [rsp+34h] [rbp-54h] BYREF
  __int64 v16; // [rsp+38h] [rbp-50h]
  __int64 v17; // [rsp+40h] [rbp-48h] BYREF

  v16 = a4;
  v7 = (a1 & 0x2000) != 0 && (unsigned __int8)sub_180022FE8(a2);
  v8 = 0;
  v10 = sub_1801226E0(a2);
  for ( i = a3[1] > 1uLL; i < a3[1]; ++i )
  {
    if ( !v7 || (int)sub_18044BA1C(v9, a2, *(_QWORD *)(*a3 + 8 * i), v14, 0LL) >= 0 && v14[0] )
    {
      v17 = 0LL;
      if ( (int)sub_18001524C(64LL, a2, *(_QWORD *)(*a3 + 8 * i), &v17) >= 0 )
      {
        v12 = v17;
        if ( !v10 || (v15 = 0, (int)sub_180122A44(v17, &v15) >= 0) && v15 )
        {
          if ( ((a1 & 0x1000) == 0 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(v12 + 64) + 24LL))(v12 + 64))
            && (int)sub_180283F6C(v16, (v12 + 16) & -(__int64)(v12 != 0)) >= 0 )
          {
            ++v8;
          }
        }
      }
      sub_1801B1E74(&v17);
    }
  }
  return v8;
}
