/*
 * XREFs of sub_1803101CC @ 0x1803101CC
 * Callers:
 *     sub_180310220 @ 0x180310220 (sub_180310220.c)
 *     sub_1803102C8 @ 0x1803102C8 (sub_1803102C8.c)
 *     sub_18031036C @ 0x18031036C (sub_18031036C.c)
 * Callees:
 *     sub_18030C968 @ 0x18030C968 (sub_18030C968.c)
 *     sub_18030CD08 @ 0x18030CD08 (sub_18030CD08.c)
 */

__int64 __fastcall sub_1803101CC(
        __int64 (__fastcall ***a1)(_QWORD, __int64),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rbx
  __int64 result; // rax
  __int64 (__fastcall ***v8)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  v6 = 0LL;
  if ( (_BYTE)a2 )
    LODWORD(result) = sub_18030CD08(a1, a2, a3, &v8);
  else
    LODWORD(result) = sub_18030C968(a1, a2, a3, &v8);
  if ( (int)result >= 0 )
    v6 = v8;
  *a6 = v6;
  return (unsigned int)result;
}
