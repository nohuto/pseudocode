/*
 * XREFs of sub_1805267E0 @ 0x1805267E0
 * Callers:
 *     sub_180526D30 @ 0x180526D30 (sub_180526D30.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_1800C8EA4 @ 0x1800C8EA4 (sub_1800C8EA4.c)
 *     sub_1800C8F3C @ 0x1800C8F3C (sub_1800C8F3C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_18051AD80 @ 0x18051AD80 (sub_18051AD80.c)
 */

void __fastcall sub_1805267E0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  _DWORD *v4; // rdi
  const GUID *v5; // rax
  __int64 v6; // r8
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  sub_1800C8EA4(a1);
  v3 = sub_1800C8F3C(v2, (void (*)(void))sub_1800C7CE0);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u && sub_1800483F8(v3[1], 0x400000000000LL) )
  {
    v8 = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v5 = (const GUID *)sub_18011D834(a1);
    v6 = *(_QWORD *)(a1 + 48);
    v15 = 0;
    v12 = 0;
    p_CurrentThreadId = &CurrentThreadId;
    v14 = 4;
    v10 = &v8;
    v11 = 8;
    sub_18051AD80(
      (__int64)v4,
      (unsigned __int8 *)dword_18061E38C,
      (const GUID *)(v6 + 8),
      v5,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
