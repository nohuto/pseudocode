/*
 * XREFs of sub_18047BCEC @ 0x18047BCEC
 * Callers:
 *     sub_18047B808 @ 0x18047B808 (sub_18047B808.c)
 * Callees:
 *     sub_1800074C8 @ 0x1800074C8 (sub_1800074C8.c)
 *     sub_180086FA0 @ 0x180086FA0 (sub_180086FA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047BCEC(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // edi
  __int64 v3; // rax
  __int64 (__fastcall ***v5)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  void *v6; // [rsp+28h] [rbp-28h] BYREF
  IID v7; // [rsp+30h] [rbp-20h] BYREF

  v1 = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a1 + 32LL))(
         a1,
         &v5);
  if ( v2 >= 0 )
  {
    if ( (int)sub_1800074C8((__int64)v5, &stru_1805F46A0, &v6) >= 0 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v5)[2])(v5);
      v2 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v6 + 32LL))(
             v6,
             &v5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v2 >= 0 )
    {
      if ( (int)sub_180086FA0(v5, &v7) >= 0 )
      {
        v3 = *(_QWORD *)&v7.Data1 - 0x11D0C265BDEADF00LL;
        if ( *(_QWORD *)&v7.Data1 == 0x11D0C265BDEADF00LL )
          v3 = *(_QWORD *)v7.Data4 - 0xFB50AC9A000EDBCLL;
        if ( !v3 )
          v1 = 1;
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v5)[2])(v5);
    }
  }
  return v1;
}
