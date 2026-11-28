/*
 * XREFs of sub_1800B4DF4 @ 0x1800B4DF4
 * Callers:
 *     sub_1800B4BF0 @ 0x1800B4BF0 (sub_1800B4BF0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_1800B4EAC @ 0x1800B4EAC (sub_1800B4EAC.c)
 *     sub_1800B4F38 @ 0x1800B4F38 (sub_1800B4F38.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 */

void __fastcall sub_1800B4DF4(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v8; // rax
  int v9; // [rsp+60h] [rbp+8h] BYREF
  DWORD v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  sub_1800B4EAC();
  v5 = sub_1800B4F38(v4, sub_180259690);
  v6 = *(_DWORD **)(v5 + 8);
  if ( *v6 > 5u && sub_1800483F8(*(_QWORD *)(v5 + 8), 0x200000000000LL) )
  {
    v9 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    v10 = CurrentThreadId;
    v8 = (const GUID *)sub_18011D834(a1);
    sub_18008FB1C(
      (__int64)v6,
      byte_18061C2FE,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v8,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v9);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
