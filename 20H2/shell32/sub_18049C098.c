/*
 * XREFs of sub_18049C098 @ 0x18049C098
 * Callers:
 *     sub_18049C0DC @ 0x18049C0DC (sub_18049C0DC.c)
 *     sub_18049C1B4 @ 0x18049C1B4 (sub_18049C1B4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049C098(_QWORD *a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
