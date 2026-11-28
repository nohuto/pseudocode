/*
 * XREFs of sub_18023A410 @ 0x18023A410
 * Callers:
 *     PathIsSlowW @ 0x18023AD90 (PathIsSlowW.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18023A410(const WCHAR *a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (int)sub_180046434(a1, 1u, &v4) >= 0 )
  {
    v2 = v4;
    v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 512LL))(v4);
    sub_180045DDC(v2);
  }
  return v1;
}
