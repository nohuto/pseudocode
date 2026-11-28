/*
 * XREFs of sub_18035BF04 @ 0x18035BF04
 * Callers:
 *     sub_18035BF90 @ 0x18035BF90 (sub_18035BF90.c)
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035BF04(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx

  v5 = 0;
  *a3 = 0LL;
  if ( (int)sub_180043494(a2, (__int64)L"File System Bind Data", (__int64)dword_1805F46C0, a3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a2 + 96LL))(a2, L"File System Bind Data") < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 16LL))(*a3);
      *a3 = 0LL;
    }
    else
    {
      return 1;
    }
  }
  return v5;
}
