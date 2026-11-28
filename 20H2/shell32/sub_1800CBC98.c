/*
 * XREFs of sub_1800CBC98 @ 0x1800CBC98
 * Callers:
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800683C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_1800A4030 @ 0x1800A4030 (sub_1800A4030.c)
 *     sub_1800CBA08 @ 0x1800CBA08 (sub_1800CBA08.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_1800686A4 @ 0x1800686A4 (sub_1800686A4.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180128228 @ 0x180128228 (sub_180128228.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800CBC98(__int64 a1)
{
  int v2; // eax
  int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 920) )
  {
    if ( sub_18006AB78(a1) )
    {
      v7[0] = retaddr;
      v7[1] = "shell\\shell32\\listviewhost.cpp";
      v7[2] = "ReleaseImageServices";
      v8 = 3942;
      sub_1800686A4(dword_1806D8D88, 1u, 0);
      sub_180063BEC(&v5);
      v10 = a1;
      v2 = sub_180128228(a1, &v10);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v3 = 0;
      }
      else
      {
        sub_18006CA9C((int)retaddr, 3735, (int)"shell\\shell32\\listviewhost.cpp", v2);
        sub_18006CA9C((int)retaddr, 3944, (int)"shell\\shell32\\listviewhost.cpp", v3);
      }
      if ( v3 < 0 )
        sub_1801DF924((unsigned int)v3, &v5, 8278123LL, v7);
      if ( v5 )
        *(_DWORD *)(v5 + 16) = v6;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 920) + 152LL))(
      *(_QWORD *)(a1 + 920),
      *(unsigned int *)(a1 + 928));
    *(_DWORD *)(a1 + 928) = 0;
    v4 = *(_QWORD *)(a1 + 920);
    *(_QWORD *)(a1 + 920) = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
