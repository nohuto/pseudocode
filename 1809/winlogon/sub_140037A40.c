/*
 * XREFs of sub_140037A40 @ 0x140037A40
 * Callers:
 *     sub_14000482C @ 0x14000482C (sub_14000482C.c)
 *     sub_14002C240 @ 0x14002C240 (sub_14002C240.c)
 * Callees:
 *     sub_140037AB8 @ 0x140037AB8 (sub_140037AB8.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_140037A40(
        __int64 a1,
        __int64 a2,
        __int64 a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+78h] [rbp+20h] BYREF

  v7 = 3;
  v4 = a2;
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))sub_140037AB8(
                                                                                                     a1,
                                                                                                     a2,
                                                                                                     2LL);
  if ( (_DWORD)result )
  {
    result = qword_1400AA118;
    if ( qword_1400AA118 )
    {
      v6 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))qword_1400AA118(v4, a3, 0LL, 1LL, &v7, 0LL, v6, 1LL);
    }
  }
  return result;
}
