/*
 * XREFs of sub_1803F7BC0 @ 0x1803F7BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F7BC0(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  __int64 (__fastcall ***v5)(_QWORD, const IID *, __int64 *); // rcx
  int (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // rcx
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  int (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v9 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int (__fastcall ****)(_QWORD, const IID *, __int64 *)))(**(_QWORD **)(a1 + 32)
                                                                                                + 56LL))(
         *(_QWORD *)(a1 + 32),
         &v9);
  if ( !v4 )
  {
    v8 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(**(_QWORD **)(a1 + 72) + 128LL))(
           *(_QWORD *)(a1 + 72),
           &v8);
    if ( v4 >= 0 && (unsigned int)sub_1800AD0A0(v9, v8) )
    {
      if ( *(_DWORD *)(a1 + 104) )
        *a2 = *(_DWORD *)(a1 + 104) == 1;
      else
        *a2 = 1;
    }
    v5 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v5)[2])(v5);
    }
  }
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v6)[2])(v6);
  }
  return (unsigned int)v4;
}
