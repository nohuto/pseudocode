/*
 * XREFs of RawSendFilterUnderprivilegedMessages @ 0x1C0150080
 * Callers:
 *     RawSendMessages @ 0x1C00AF064 (RawSendMessages.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

__int64 __fastcall RawSendFilterUnderprivilegedMessages(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  char v5; // di
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[8]; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a2 + 40);
  if ( *(_QWORD *)v4 )
    return (unsigned int)-1073741790;
  v5 = 8;
  RtlCopyMdlToBuffer(*(_QWORD *)(v4 + 8), *(unsigned int *)(v4 + 16), v8, 8LL, &v7);
  if ( v7 != 8 )
    return (unsigned int)-1073741790;
  if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) != 2 )
    v5 = 0x80;
  if ( v8[0] != v5 || v8[1] )
    return (unsigned int)-1073741790;
  return v3;
}
