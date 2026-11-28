/*
 * XREFs of sub_1804A4B90 @ 0x1804A4B90
 * Callers:
 *     sub_1804A4494 @ 0x1804A4494 (sub_1804A4494.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_CTransferConfirmation_CreateInstance_0 @ 0x1803B59A0 (SHELL32_CTransferConfirmation_CreateInstance_0.c)
 */

__int64 __fastcall sub_1804A4B90(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v5[3]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v6; // [rsp+4Ch] [rbp-Dh]
  int v7; // [rsp+5Ch] [rbp+3h]
  _QWORD v8[8]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v9[4]; // [rsp+A0h] [rbp+47h] BYREF
  _BYTE v10[4]; // [rsp+A4h] [rbp+4Bh] BYREF

  v5[0] = 0;
  v5[2] = 0;
  v5[1] = 2;
  v6 = xmmword_180601820;
  v7 = 1;
  memset(v8, 0, sizeof(v8));
  v8[6] = a1;
  result = SHELL32_CTransferConfirmation_CreateInstance_0(v2, (__int64)&unk_180639E60, &v4);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, _DWORD *, _BYTE *, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v5, v10, v9);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
