/*
 * XREFs of sub_180306C80 @ 0x180306C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180110894 @ 0x180110894 (sub_180110894.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_18030F6A8 @ 0x18030F6A8 (sub_18030F6A8.c)
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 *     sub_180315500 @ 0x180315500 (sub_180315500.c)
 *     sub_180316038 @ 0x180316038 (sub_180316038.c)
 *     sub_180316530 @ 0x180316530 (sub_180316530.c)
 *     sub_18031658C @ 0x18031658C (sub_18031658C.c)
 *     sub_180316E3C @ 0x180316E3C (sub_180316E3C.c)
 *     sub_1803179CC @ 0x1803179CC (sub_1803179CC.c)
 *     sub_1803187D0 @ 0x1803187D0 (sub_1803187D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180306C80(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  HWND v7; // rax
  _BYTE *v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 56;
  v10 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803044BC((__int64)&v10, a2, 6u) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_180110894(v4, &stru_180621130, *(unsigned int *)(a1 + 164), *(_DWORD *)(a1 + 160));
    sub_180316038(v3, 0LL);
    LOBYTE(v5) = 1;
    sub_180316530(v3, v5);
    sub_18031658C(v3);
    LOBYTE(v6) = 1;
    sub_180315500(v3, v6);
    v7 = (HWND)sub_18030F6A8(*(_QWORD *)(a1 + 96));
    SendMessageW(v7, 0x410u, 1uLL, 0LL);
    v8 = *(_BYTE **)(a1 + 120);
    v8[121] = 1;
    v8[2020] = 0;
    sub_1803179CC((int)v8);
    sub_180316E3C(v8 + 880, 0LL);
    sub_180314944(v8, v8[2021] != 0 ? 2 : 0);
    sub_1803187D0(v3);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 40LL))(*(_QWORD *)(a1 + 304));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 96LL))(*(_QWORD *)(a1 + 304));
  }
  return sub_180309BD0(v10);
}
