/*
 * XREFs of TcpCcmInitializeCcmState @ 0x1C014A384
 * Callers:
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C00305C0 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpCcmInitializeCcmState(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v4; // r8
  char v6; // cl
  void (__fastcall *v7)(__int64, _DWORD *, _QWORD *); // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v9[2]; // [rsp+38h] [rbp-20h] BYREF
  char v10; // [rsp+40h] [rbp-18h]

  v1 = CcmProviderList;
  v2 = *(_BYTE *)(a1 + 680) & 7;
  while ( 1 )
  {
    if ( (__int64 *)v1 == &CcmProviderList )
    {
      v4 = 0LL;
      goto LABEL_6;
    }
    if ( *(_DWORD *)(v1 + 40) == (_DWORD)v2 )
      break;
    v1 = *(_QWORD *)v1;
  }
  RoReferenceEx((volatile signed __int32 *)(v1 + 16));
LABEL_6:
  if ( !v4 )
    return 3221225473LL;
  v9[0] = *(_DWORD *)(a1 + 164);
  v9[1] = *(_DWORD *)(a1 + 128);
  v6 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 221LL);
  v8[0] = a1 + 192;
  v8[1] = a1 + 196;
  v8[2] = a1 + 200;
  v7 = (void (__fastcall *)(__int64, _DWORD *, _QWORD *))qword_1C0205EF0[5 * v2];
  v10 = v6;
  v7(a1 + 208, v9, v8);
  *(_WORD *)(a1 + 690) |= 0x800u;
  return 0LL;
}
