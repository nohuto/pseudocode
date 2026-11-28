/*
 * XREFs of sub_180077524 @ 0x180077524
 * Callers:
 *     sub_18001A8E4 @ 0x18001A8E4 (sub_18001A8E4.c)
 *     sub_180077174 @ 0x180077174 (sub_180077174.c)
 *     sub_18031B7AC @ 0x18031B7AC (sub_18031B7AC.c)
 *     sub_18031B7F4 @ 0x18031B7F4 (sub_18031B7F4.c)
 *     sub_1803AC4F0 @ 0x1803AC4F0 (sub_1803AC4F0.c)
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_4 @ 0x1803AC538 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall sub_180077524(__int64 a1)
{
  __int64 v2; // rcx
  _UNKNOWN **result; // rax
  __int64 v4; // rcx

  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  result = &off_1805908E0;
  *(_QWORD *)(a1 + 48) = &off_1805908E0;
  v4 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( v4 )
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return result;
}
