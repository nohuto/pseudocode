/*
 * XREFs of ??0CCheckDiskDialog@@AEAA@XZ @ 0x1801B0404
 * Callers:
 *     ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B0C64 (-CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InitCommonControlsEx @ 0x1800DDDD4 (InitCommonControlsEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

CCheckDiskDialog *__fastcall CCheckDiskDialog::CCheckDiskDialog(CCheckDiskDialog *this)
{
  INITCOMMONCONTROLSEX picce; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CCheckDiskDialog::`vftable';
  *((_DWORD *)this + 10) = -2147418113;
  *(_QWORD *)((char *)this + 76) = 0LL;
  *(_QWORD *)((char *)this + 84) = 0LL;
  *((_DWORD *)this + 23) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 32) = 0;
  picce.dwSize = 8;
  picce.dwICC = 32;
  InitCommonControlsEx(&picce);
  return this;
}
