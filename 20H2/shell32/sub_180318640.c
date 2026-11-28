/*
 * XREFs of sub_180318640 @ 0x180318640
 * Callers:
 *     sub_18031883C @ 0x18031883C (sub_18031883C.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030A3CC @ 0x18030A3CC (sub_18030A3CC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180318640(__int64 a1, const unsigned __int16 *a2)
{
  int v4; // ecx
  unsigned __int16 v5; // r8
  int v6; // ebx
  unsigned int v7; // ebx
  void *v9; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(_DWORD *)(a1 + 216);
  switch ( v4 )
  {
    case 2:
      v7 = 33247;
LABEL_16:
      LocalFree(0LL);
      hMem = 0LL;
      v6 = sub_18001BEA0((__int64)hInstance, v7, (__int64)&hMem, a2);
      if ( v6 >= 0 )
        v6 = sub_18030A3CC(*(DirectUI::Element **)(a1 + 152), (const unsigned __int16 *)hMem);
      goto LABEL_18;
    case 4:
      v7 = 33245;
      goto LABEL_16;
    case 5:
      v7 = 33244;
      goto LABEL_16;
    case 6:
      v7 = 33243;
      goto LABEL_16;
    case 8:
      v7 = 33246;
      goto LABEL_16;
    case 3:
      hMem = 0LL;
      LocalFree(0LL);
      v6 = sub_180019B04(
             hInstance,
             33252LL,
             v5,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
             v9,
             (char *)&hMem);
      if ( v6 >= 0 )
        v6 = sub_18030A3CC(*(DirectUI::Element **)(a1 + 152), (const unsigned __int16 *)hMem);
LABEL_18:
      LocalFree(hMem);
      return (unsigned int)v6;
  }
  return (unsigned int)sub_18030A3CC(*(DirectUI::Element **)(a1 + 152), a2);
}
