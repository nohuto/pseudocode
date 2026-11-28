/*
 * XREFs of sub_18030BE94 @ 0x18030BE94
 * Callers:
 *     sub_180303110 @ 0x180303110 (sub_180303110.c)
 *     sub_180313EE8 @ 0x180313EE8 (sub_180313EE8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_180309BD0 @ 0x180309BD0 (sub_180309BD0.c)
 *     sub_180316934 @ 0x180316934 (sub_180316934.c)
 *     sub_180316970 @ 0x180316970 (sub_180316970.c)
 *     sub_1803196D8 @ 0x1803196D8 (sub_1803196D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030BE94(__int64 a1, int a2)
{
  bool v3; // di
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2 == 1;
  if ( *(_BYTE *)(a1 + 544) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 360) + 56LL))(
               *(_QWORD *)(a1 + 360),
               a1 + 24);
  }
  else
  {
    v5 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
    if ( !sub_1803044BC((__int64)&v5, (unsigned int)(1 - a2), 7 - (a2 != 1)) )
    {
      if ( *(_DWORD *)(a1 + 208) == 2 )
        *(_QWORD *)(a1 + 376) = sub_1803196D8(0LL, 4LL);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 48LL))(*(_QWORD *)(a1 + 360));
      sub_180316970(a1, 1LL);
      if ( *(_DWORD *)(a1 + 216) == 10 )
        sub_180316934(a1, 4LL);
    }
    *(_BYTE *)(a1 + 544) = 1;
    result = sub_180309BD0((volatile signed __int32 *)a1);
  }
  *(_BYTE *)(a1 + 537) = v3;
  return result;
}
