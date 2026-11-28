/*
 * XREFs of sub_1800CB368 @ 0x1800CB368
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_1800686A4 @ 0x1800686A4 (sub_1800686A4.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_1800CB674 @ 0x1800CB674 (sub_1800CB674.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180129764 @ 0x180129764 (sub_180129764.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800CB368(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // ecx
  __int64 v5; // r8
  int v6; // eax
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-19h] BYREF
  int v10; // [rsp+4Ch] [rbp-Dh]
  _QWORD v11[4]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v12[3]; // [rsp+70h] [rbp+17h] BYREF
  __int16 v13; // [rsp+88h] [rbp+2Fh]
  __int64 v14; // [rsp+90h] [rbp+37h] BYREF
  int v15; // [rsp+98h] [rbp+3Fh] BYREF
  __int64 v16; // [rsp+A0h] [rbp+47h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v14 = a2;
  *(_DWORD *)(a2 + 56) = 1;
  if ( *(_QWORD *)(a1 + 920) )
  {
    v16 = 0LL;
    sub_18001DEC0(&v16);
    if ( (int)sub_1800CB674(a1, *(unsigned int *)(v14 + 40), &v16) >= 0 )
    {
      v15 = 0;
      v3 = *(_DWORD *)(v14 + 32);
      if ( v3 >= 0 )
      {
        v4 = 0;
        if ( (v3 & 1) != 0 )
        {
          v15 = 1;
          v4 = 1;
        }
        if ( (v3 & 0x10) != 0 )
          v15 = v4 | 2;
      }
      if ( sub_18006AB78(a1) )
      {
        v11[0] = a1;
        v11[1] = &v16;
        v11[2] = &v14;
        v11[3] = &v15;
        v12[0] = retaddr;
        v12[1] = "shell\\shell32\\listviewhost.cpp";
        v12[2] = "OnIdealImageUnavailable";
        v13 = 7911;
        sub_1800686A4(dword_1806D8D88, 1u, 0);
        sub_180063BEC(&v9);
        v6 = sub_180129764(v11);
        v7 = v6;
        if ( v6 < 0 )
          sub_1801DF924((unsigned int)v6, &v9, 8278123LL, v12);
        if ( v9 )
          *(_DWORD *)(v9 + 16) = v10;
        if ( v7 < 0 )
          sub_1801E13B8(retaddr, 7922LL, "shell\\shell32\\listviewhost.cpp");
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 920) + 136LL))(
          *(_QWORD *)(a1 + 920),
          v16,
          *(unsigned int *)(v5 + 32));
      }
    }
    sub_18001DEC0(&v16);
  }
  return 1LL;
}
