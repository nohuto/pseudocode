/*
 * XREFs of sub_180233ED4 @ 0x180233ED4
 * Callers:
 *     sub_180235810 @ 0x180235810 (sub_180235810.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180233B88 @ 0x180233B88 (sub_180233B88.c)
 */

__int64 __fastcall sub_180233ED4(__int64 a1, __int64 a2)
{
  __int64 *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_180233B88(&v8, a2);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    sub_1800BC3D0(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v3, 0LL);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v6;
}
