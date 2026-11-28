/*
 * XREFs of sub_18055A8A0 @ 0x18055A8A0
 * Callers:
 *     sub_1801C8240 @ 0x1801C8240 (sub_1801C8240.c)
 *     sub_1801CF154 @ 0x1801CF154 (sub_1801CF154.c)
 *     sub_180277010 @ 0x180277010 (sub_180277010.c)
 *     sub_1802B156C @ 0x1802B156C (sub_1802B156C.c)
 *     sub_1802B15C8 @ 0x1802B15C8 (sub_1802B15C8.c)
 *     sub_180322F40 @ 0x180322F40 (sub_180322F40.c)
 *     sub_1803373B0 @ 0x1803373B0 (sub_1803373B0.c)
 *     sub_180337490 @ 0x180337490 (sub_180337490.c)
 *     sub_180386EF0 @ 0x180386EF0 (sub_180386EF0.c)
 *     sub_18047A474 @ 0x18047A474 (sub_18047A474.c)
 *     sub_18048E61C @ 0x18048E61C (sub_18048E61C.c)
 *     sub_1804CBCC0 @ 0x1804CBCC0 (sub_1804CBCC0.c)
 *     sub_1804E80D0 @ 0x1804E80D0 (sub_1804E80D0.c)
 *     sub_1804F6FD0 @ 0x1804F6FD0 (sub_1804F6FD0.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055A8A0(__int64 a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64); // rax
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  v2 = 0LL;
  sub_18008B370(&ulCookie);
  v3 = (__int64 (__fastcall *)(__int64))qword_1806D5BB0;
  if ( qword_1806D5BB0 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5BB0, "CreatePropertySheetPageW");
    v3 = (__int64 (__fastcall *)(__int64))qword_1806D5BB0;
  }
  if ( v3 )
  {
    if ( *(_DWORD *)a1 > 0x58u )
    {
      *(_DWORD *)(a1 + 4) |= 0x4000u;
      *(HANDLE *)(a1 + 88) = hActCtx[0];
      v3 = (__int64 (__fastcall *)(__int64))qword_1806D5BB0;
    }
    v2 = v3(a1);
  }
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return v2;
}
