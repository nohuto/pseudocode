/*
 * XREFs of sub_18055AABC @ 0x18055AABC
 * Callers:
 *     sub_18026C4CC @ 0x18026C4CC (sub_18026C4CC.c)
 * Callees:
 *     sub_18008B1CC @ 0x18008B1CC (sub_18008B1CC.c)
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055AABC(__int64 a1, __int64 a2, __int64 a3)
{
  HMODULE ProcAddress; // rax
  unsigned int v7; // ebx
  ULONG_PTR ulCookie; // [rsp+48h] [rbp+20h] BYREF

  ulCookie = 0LL;
  ProcAddress = qword_1806DC0F0;
  v7 = -2147467259;
  if ( qword_1806DC0F0
    || (ProcAddress = sub_18008B1CC(L"comdlg32.dll"), (qword_1806DC0F0 = ProcAddress) != 0LL)
    || (ProcAddress = LoadLibraryExW(L"comdlg32.dll", 0LL, 0x4000u), (qword_1806DC0F0 = ProcAddress) != 0LL) )
  {
    ProcAddress = (HMODULE)GetProcAddress(ProcAddress, (LPCSTR)0x65);
  }
  qword_1806DC0E8 = (__int64)ProcAddress;
  if ( ProcAddress )
  {
    sub_18008B370(&ulCookie);
    v7 = ((__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806DC0E8)(a1, a2, a3);
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
  }
  return v7;
}
