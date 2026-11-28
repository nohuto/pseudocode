/*
 * XREFs of sub_1800CBA08 @ 0x1800CBA08
 * Callers:
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800683C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006B7F0 @ 0x18006B7F0 (sub_18006B7F0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18006D294 @ 0x18006D294 (sub_18006D294.c)
 *     sub_1800857F8 @ 0x1800857F8 (sub_1800857F8.c)
 *     sub_1800CBB4C @ 0x1800CBB4C (sub_1800CBB4C.c)
 *     sub_1800CBB84 @ 0x1800CBB84 (sub_1800CBB84.c)
 *     sub_1800CBC98 @ 0x1800CBC98 (sub_1800CBC98.c)
 *     sub_1801285EC @ 0x1801285EC (sub_1801285EC.c)
 *     sub_1801287E0 @ 0x1801287E0 (sub_1801287E0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CBA08(__int64 a1)
{
  int v3; // edi
  int v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 904) )
    return 2147942421LL;
  sub_1800CBC98(a1);
  v3 = sub_180063AE0(
         *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 904),
         (__int64)&unk_1805FD518,
         (__int64)&unk_1805FD528,
         (_QWORD *)(a1 + 920));
  if ( v3 < 0 )
  {
    v8 = 3965;
LABEL_16:
    sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\listviewhost.cpp", v3);
    return (unsigned int)v3;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 920) + 144LL))(
         *(_QWORD *)(a1 + 920),
         *(_QWORD *)(a1 + 1104),
         a1 + 928);
  if ( v3 < 0 )
  {
    v8 = 3968;
    goto LABEL_16;
  }
  if ( sub_18006AB78(a1) )
  {
    v3 = sub_1800CBB84();
    if ( v3 < 0 )
    {
      v8 = 3975;
      goto LABEL_16;
    }
    v10 = a1;
    v4 = sub_1801287E0(a1, &v10);
    v3 = v4;
    if ( v4 < 0 )
    {
      sub_18006CA9C((int)retaddr, 3720, (int)"shell\\shell32\\listviewhost.cpp", v4);
      v8 = 3977;
      goto LABEL_16;
    }
  }
  v3 = sub_18006B7F0(a1);
  if ( v3 < 0 )
  {
    v8 = 3979;
    goto LABEL_16;
  }
  v5 = *(_DWORD *)(a1 + 856) >> 3;
  LOBYTE(v5) = (*(_DWORD *)(a1 + 856) & 8) != 0;
  v3 = sub_1800CBB4C(a1, v5);
  if ( v3 < 0 )
  {
    v8 = 3980;
    goto LABEL_16;
  }
  v3 = sub_18006D294(a1);
  if ( v3 < 0 )
  {
    v8 = 3981;
    goto LABEL_16;
  }
  if ( (*(_BYTE *)(a1 + 1000) & 0x20) == 0 )
    return 0LL;
  sub_1800857F8(dword_1806DB5E0, 1u, 3);
  v6 = sub_1801285EC(a1);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 3685, (int)"shell\\shell32\\listviewhost.cpp", v6);
  sub_18006CA9C((int)retaddr, 3984, (int)"shell\\shell32\\listviewhost.cpp", v7);
  return v7;
}
