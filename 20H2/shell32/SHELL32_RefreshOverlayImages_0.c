/*
 * XREFs of SHELL32_RefreshOverlayImages_0 @ 0x1800334FC
 * Callers:
 *     SHELL32_RefreshOverlayImages @ 0x180032240 (SHELL32_RefreshOverlayImages.c)
 *     sub_1800AE074 @ 0x1800AE074 (sub_1800AE074.c)
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 * Callees:
 *     sub_18003355C @ 0x18003355C (sub_18003355C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 SHELL32_RefreshOverlayImages_0()
{
  __int64 result; // rax
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  result = sub_18003355C(0LL, &v1);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1806D86E8 + 40LL))(
      qword_1806D86E8,
      dword_1806D73F0 != 0 ? 3 : 0);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
