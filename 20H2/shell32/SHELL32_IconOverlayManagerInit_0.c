/*
 * XREFs of SHELL32_IconOverlayManagerInit_0 @ 0x1800335E8
 * Callers:
 *     SHELL32_IconOverlayManagerInit @ 0x180033550 (SHELL32_IconOverlayManagerInit.c)
 *     sub_18003355C @ 0x18003355C (sub_18003355C.c)
 * Callees:
 *     sub_180033660 @ 0x180033660 (sub_180033660.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_IconOverlayManagerInit_0(__int64 a1)
{
  unsigned int v1; // ebx
  signed __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( qword_1806D86E8 )
    return 1;
  if ( (int)sub_180033660(a1, &unk_1805F3A60, &v3) >= 0 && _InterlockedCompareExchange64(&qword_1806D86E8, v3, 0LL) )
    (*(void (__fastcall **)(signed __int64))(*(_QWORD *)v3 + 16LL))(v3);
  if ( qword_1806D86E8 )
    return 1;
  return v1;
}
