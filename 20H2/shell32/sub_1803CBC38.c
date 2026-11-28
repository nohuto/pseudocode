/*
 * XREFs of sub_1803CBC38 @ 0x1803CBC38
 * Callers:
 *     sub_1803C9130 @ 0x1803C9130 (sub_1803C9130.c)
 *     sub_1803C9AF0 @ 0x1803C9AF0 (sub_1803C9AF0.c)
 *     sub_1803C9C80 @ 0x1803C9C80 (sub_1803C9C80.c)
 *     sub_1803C9D10 @ 0x1803C9D10 (sub_1803C9D10.c)
 *     sub_1803CBC0C @ 0x1803CBC0C (sub_1803CBC0C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBBC0 @ 0x1803CBBC0 (sub_1803CBBC0.c)
 */

HRESULT __fastcall sub_1803CBC38(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = sub_1803CBBC0(a1);
  if ( result >= 0 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 176))(*(_QWORD *)(a1 + 176), a2, a3);
  return result;
}
