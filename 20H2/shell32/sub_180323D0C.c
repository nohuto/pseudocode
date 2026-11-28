/*
 * XREFs of sub_180323D0C @ 0x180323D0C
 * Callers:
 *     sub_1803227F0 @ 0x1803227F0 (sub_1803227F0.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180213ECC @ 0x180213ECC (sub_180213ECC.c)
 *     sub_1803225A0 @ 0x1803225A0 (sub_1803225A0.c)
 */

HLOCAL __fastcall sub_180323D0C(__int64 a1, void *a2, __int64 a3)
{
  HLOCAL result; // rax
  HCURSOR CursorW; // rax
  HCURSOR v7; // rax
  HCURSOR v8; // rsi
  __int64 v9; // r8
  PCWSTR pszPath; // [rsp+20h] [rbp-49h] BYREF
  __int64 v11; // [rsp+28h] [rbp-41h] BYREF
  void *v12[14]; // [rsp+30h] [rbp-39h] BYREF
  int v13; // [rsp+A0h] [rbp+37h] BYREF
  _BYTE v14[4]; // [rsp+A4h] [rbp+3Bh] BYREF

  result = (HLOCAL)sub_1803225A0(a1, a3, &pszPath, (unsigned int *)&v11);
  if ( (int)result >= 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v7 = SetCursor(CursorW);
    v13 = 1;
    v8 = v7;
    memset(v12, 0, 0x68uLL);
    LODWORD(v12[0]) = 104;
    HIDWORD(v12[1]) = 5;
    HIDWORD(v12[5]) = v11;
    v12[11] = a2;
    *(_OWORD *)((char *)&v12[2] + 4) = xmmword_180601480;
    if ( (_DWORD)v11 == 1 && SHCreateItemFromParsingName(pszPath, 0LL, &stru_1805F46A0, &v12[6]) >= 0 )
    {
      LODWORD(v11) = 0;
      *(_OWORD *)((char *)&v12[2] + 4) = xmmword_1806013A0;
      (*(void (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v12[6] + 48LL))(v12[6], 541065216LL, &v11);
      if ( (v11 & 0x20400000) == 0x20000000 )
        *(_OWORD *)((char *)&v12[2] + 4) = xmmword_1806013B0;
    }
    if ( (int)STORAGE_SHConfirmOperation(v12, &v13, v14) >= 0
      && (!v13 || (unsigned int)(v13 - 2) <= 1)
      && (int)sub_180213ECC((__int64)a2, 0x4000110u, v9, (__int64)&v11) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, PCWSTR, __int64))(**(_QWORD **)(a1 + 144) + 72LL))(
             *(_QWORD *)(a1 + 144),
             pszPath,
             v11) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 168LL))(v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    sub_180071A98((__int64 *)&v12[6]);
    SetCursor(v8);
    return LocalFree((HLOCAL)pszPath);
  }
  return result;
}
