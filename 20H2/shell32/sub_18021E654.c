/*
 * XREFs of sub_18021E654 @ 0x18021E654
 * Callers:
 *     sub_18021F370 @ 0x18021F370 (sub_18021F370.c)
 *     sub_180427650 @ 0x180427650 (sub_180427650.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180220314 @ 0x180220314 (sub_180220314.c)
 *     sub_1802223A0 @ 0x1802223A0 (sub_1802223A0.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 *     SHChangeNotifySuspendResume @ 0x1802814A0 (SHChangeNotifySuspendResume.c)
 */

void __fastcall sub_18021E654(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  const void *v5; // rsi
  void *dwItem1; // [rsp+30h] [rbp-78h]
  _BYTE v11[40]; // [rsp+38h] [rbp-70h] BYREF

  *(_DWORD *)(a1 + 128) = 0;
  v5 = (const void *)(a1 + 670);
  if ( (int)sub_1802746C8((PCWSTR)(a1 + 670), 0LL) < 0 )
  {
    dwItem1 = 0LL;
  }
  else
  {
    SHChangeNotify(64, 0x1000u, dwItem1, 0LL);
    SHChangeNotifySuspendResume(1LL, dwItem1, 1LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 828) )
  {
    if ( (int)sub_180220314(a1 + 88) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(a1 + 96))(
        *(_QWORD *)(a1 + 88),
        *(unsigned int *)(a1 + 12),
        a1 + 116,
        a5);
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 136) = 0;
    *(_DWORD *)(a1 + 140) = 0;
    *(_DWORD *)(a1 + 116) = 1;
    sub_1802223A0(a1, v11, a2, 0LL);
    (*(void (__fastcall **)(const void *, _QWORD, __int64, _BYTE *, __int64))(a1 + 32))(v5, a3, a4, v11, a5);
    if ( !*(_DWORD *)(a1 + 124) && *(_DWORD *)(a1 + 136) )
    {
      *(_DWORD *)(a1 + 128) = 0;
      *(_DWORD *)(a1 + 136) = 0;
      *(_DWORD *)(a1 + 140) = 1;
      sub_1802223A0(a1, v11, a2, 1LL);
      (*(void (__fastcall **)(const void *, _QWORD, __int64, _BYTE *, __int64))(a1 + 32))(v5, a3, a4, v11, a5);
    }
  }
  if ( dwItem1 )
  {
    SHChangeNotifySuspendResume(0LL, dwItem1, 1LL, 0LL);
    CoTaskMemFree(dwItem1);
  }
  SHChangeNotify(0x2000, 5u, v5, 0LL);
}
