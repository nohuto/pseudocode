/*
 * XREFs of RawSendFilterUnderprivilegedMessages @ 0x1C011F1C0
 * Callers:
 *     RawSendMessages @ 0x1C008CD18 (RawSendMessages.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 */

__int64 __fastcall RawSendFilterUnderprivilegedMessages(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  char v5; // di
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v4 = *(_QWORD *)(a2 + 40);
  v8 = 0LL;
  v7 = 0LL;
  if ( *(_QWORD *)v4 )
    return (unsigned int)-1073741790;
  v5 = 8;
  RtlCopyMdlToBuffer(*(_QWORD *)(v4 + 8), *(unsigned int *)(v4 + 16), &v8, 8LL, &v7);
  if ( v7 != 8 )
    return (unsigned int)-1073741790;
  if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) != 2 )
    v5 = 0x80;
  if ( (_BYTE)v8 != v5 || BYTE1(v8) )
    return (unsigned int)-1073741790;
  return v2;
}
