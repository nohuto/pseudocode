/*
 * XREFs of sub_180555A94 @ 0x180555A94
 * Callers:
 *     sub_180555B94 @ 0x180555B94 (sub_180555B94.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055541C @ 0x18055541C (sub_18055541C.c)
 *     sub_180555874 @ 0x180555874 (sub_180555874.c)
 */

__int64 __fastcall sub_180555A94(__int64 a1, unsigned __int64 a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  bool v5; // zf
  __int64 v7; // rsi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  __int64 v12; // r10
  __int64 v13; // r9
  __int64 result; // rax
  int v15; // ecx
  unsigned __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v17; // [rsp+28h] [rbp-18h]
  __int64 v18; // [rsp+30h] [rbp-10h]
  __int64 v19; // [rsp+38h] [rbp-8h]

  v16 = a2;
  v5 = (*(_BYTE *)(a1 + 32) & 0x40) == 0;
  v7 = a3;
  v17 = a2;
  v18 = a3;
  v19 = 0LL;
  v10 = a2;
  v11 = a2;
  v12 = 0LL;
  if ( !v5 && !sub_180555874(a1, a4) )
  {
    result = sub_18055541C(&v16, v13 + 44);
    v7 = v18;
    v11 = v17;
    v10 = v16;
    if ( (_DWORD)result )
      goto LABEL_13;
    v12 = v19;
  }
  if ( (*(_BYTE *)(a1 + 32) & 0x10) != 0 )
  {
    v12 = v10;
    if ( *(_QWORD *)(a1 + 24) + 1LL < v10 )
      v12 = *(_QWORD *)(a1 + 24) + 1LL;
  }
  if ( (*(_BYTE *)(a1 + 32) & 0x20) != 0 )
  {
    v12 = v10;
    if ( a2 + 1 < v10 )
      v12 = a2 + 1;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *))(a1 + 40))(*(_QWORD *)(a1 + 48), v7 + 2 * v12, a4);
  result = 1223LL;
  if ( v15 != 1223 )
  {
    *a5 = v15;
    result = 0LL;
  }
LABEL_13:
  if ( v10 > v11 )
    *(_WORD *)(v7 + 2 * v11) = 0;
  return result;
}
