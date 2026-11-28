/*
 * XREFs of sub_18045E2CC @ 0x18045E2CC
 * Callers:
 *     sub_180461178 @ 0x180461178 (sub_180461178.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_180201678 @ 0x180201678 (sub_180201678.c)
 *     sub_18045C9BC @ 0x18045C9BC (sub_18045C9BC.c)
 */

void __fastcall sub_18045E2CC(__int64 a1, IUnknown *a2, int a3)
{
  __int64 v5; // rcx
  __int64 *v6; // rax
  _DWORD *v7; // rdi
  const GUID *v8; // rax
  __int64 v9; // r8
  int v10; // [rsp+30h] [rbp-49h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-45h] BYREF
  __int64 v12; // [rsp+38h] [rbp-41h] BYREF
  IID v13; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v14[32]; // [rsp+50h] [rbp-29h] BYREF
  __int64 *v15; // [rsp+70h] [rbp-9h]
  int v16; // [rsp+78h] [rbp-1h]
  int v17; // [rsp+7Ch] [rbp+3h]
  DWORD *p_CurrentThreadId; // [rsp+80h] [rbp+7h]
  int v19; // [rsp+88h] [rbp+Fh]
  int v20; // [rsp+8Ch] [rbp+13h]
  IID *v21; // [rsp+90h] [rbp+17h]
  int v22; // [rsp+98h] [rbp+1Fh]
  int v23; // [rsp+9Ch] [rbp+23h]
  int *v24; // [rsp+A0h] [rbp+27h]
  int v25; // [rsp+A8h] [rbp+2Fh]
  int v26; // [rsp+ACh] [rbp+33h]

  sub_18045C9BC(a2, &v13);
  sub_180201678(a1);
  v6 = sub_1800487A4(v5, sub_1800C6820);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u && sub_1800483F8(v6[1], 0x200000000000LL) )
  {
    v10 = a3;
    v12 = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v8 = (const GUID *)sub_18011D834(a1);
    v9 = *(_QWORD *)(a1 + 48);
    v26 = 0;
    v23 = 0;
    v20 = 0;
    v17 = 0;
    v24 = &v10;
    v21 = &v13;
    p_CurrentThreadId = &CurrentThreadId;
    v15 = &v12;
    v25 = 4;
    v19 = 4;
    v22 = 16;
    v16 = 8;
    sub_1800830C0(
      (__int64)v7,
      (unsigned __int8 *)dword_18061BC3C,
      (const GUID *)(v9 + 8),
      v8,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
