/*
 * XREFs of sub_1803556DC @ 0x1803556DC
 * Callers:
 *     sub_1803557D4 @ 0x1803557D4 (sub_1803557D4.c)
 * Callees:
 *     sub_180105F74 @ 0x180105F74 (sub_180105F74.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803556DC(__int64 a1, __int64 a2, __int64 *a3)
{
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // rcx
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( *(_WORD *)a1 == 66 && *(_QWORD *)(a1 + 8) )
  {
    v8 = 0LL;
    v5 = PSCreateMemoryPropertyStore(&stru_1805F69D8, (void **)&v8);
    if ( v5 >= 0 )
    {
      v5 = sub_180105F74(*(_QWORD *)(a1 + 8), v8);
      if ( v5 >= 0 )
        v5 = (**v8)(v8, &stru_1805F69D8, a3);
      IStream_Reset(*(IStream **)(a1 + 8));
    }
    v6 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v6)[2])(v6);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
