/*
 * XREFs of sub_1802FF580 @ 0x1802FF580
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001A018 @ 0x18001A018 (sub_18001A018.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18036A484 @ 0x18036A484 (sub_18036A484.c)
 *     sub_1803767F4 @ 0x1803767F4 (sub_1803767F4.c)
 *     sub_180386D5C @ 0x180386D5C (sub_180386D5C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FF580(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // edi
  char *v7; // rbx
  void *pData; // [rsp+20h] [rbp-40h] BYREF
  __int128 v10; // [rsp+28h] [rbp-38h]
  __int64 v11; // [rsp+38h] [rbp-28h]
  int v12; // [rsp+40h] [rbp-20h]
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-10h] BYREF

  pData = 0LL;
  v6 = sub_180386D5C(&pData);
  v7 = (char *)pData;
  if ( v6 >= 0 )
  {
    v6 = sub_1803767F4(pData, a2, a3);
    if ( v6 >= 0 )
    {
      v10 = *(_OWORD *)(v7 + 1304);
      v11 = *((_QWORD *)v7 + 165);
      v12 = *((_DWORD *)v7 + 332);
      DWORD1(v10) = DWORD1(v10) != 1;
      sub_1800C09A0(*(IUnknown **)(a1 - 8), &phwnd);
      sub_18036A484(v7);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1805FDC50, &stru_1805FDC70, &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 3LL);
      sub_1800E2310((__int64 *)&ppvOut);
    }
  }
  if ( v7 )
    sub_18001A018((__int64)v7);
  return (unsigned int)v6;
}
