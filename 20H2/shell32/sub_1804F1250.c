/*
 * XREFs of sub_1804F1250 @ 0x1804F1250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CD834 @ 0x1800CD834 (sub_1800CD834.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F1250(__int64 a1, tagRECT *a2)
{
  int v2; // esi
  LANGID ThreadUILanguage; // ax
  int v6; // edx
  tagRECT rc; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 52);
  rc = *a2;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)sub_1800CD834(ThreadUILanguage) || GetSystemMetrics(40) )
    v6 = a2->left + *(_DWORD *)(a1 + 48) - a2->right;
  else
    v6 = *(_DWORD *)(a1 + 40);
  OffsetRect(&rc, v6, v2);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 192LL))(
           *(_QWORD *)(a1 + 64),
           (unsigned int)rc.left,
           (unsigned int)rc.top);
}
