/*
 * XREFs of sub_18056C1A0 @ 0x18056C1A0
 * Callers:
 *     sub_18056C5CC @ 0x18056C5CC (sub_18056C5CC.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D8E0 @ 0x18011D8E0 (sub_18011D8E0.c)
 *     sub_1801265DC @ 0x1801265DC (sub_1801265DC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180510A54 @ 0x180510A54 (sub_180510A54.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18056C1A0(__int64 a1)
{
  char v2; // al
  __int64 v3; // rcx
  void *ppv; // [rsp+20h] [rbp-40h] BYREF
  const wchar_t *v5; // [rsp+28h] [rbp-38h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+30h] [rbp-30h] BYREF
  __int16 dwItem1; // [rsp+40h] [rbp-20h] BYREF
  int dwItem1_2; // [rsp+42h] [rbp-1Eh]
  __int16 dwItem1_6; // [rsp+46h] [rbp-1Ah]
  int v10; // [rsp+48h] [rbp-18h]

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  sub_1801265DC(lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 48));
  v2 = *(_BYTE *)(a1 + 104);
  *(_BYTE *)(a1 + 104) = 0;
  if ( v2 )
  {
    dwItem1_6 = 0;
    v10 = 0;
    dwItem1 = 10;
    dwItem1_2 = 23;
    SHChangeNotify(0x4000000, 0, &dwItem1, *(LPCVOID *)(a1 + 40));
    dwItem1 = 10;
    dwItem1_2 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    if ( (qword_1806DA480 & 1) != 0 )
    {
      ppv = 0LL;
      sub_18001DEC0((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 40), &stru_1805F46A0, &ppv) >= 0 )
      {
        v5 = 0LL;
        if ( ((*(int (__fastcall **)(void *, __int64, const wchar_t **))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &v5) >= 0
           || (*(int (__fastcall **)(void *, __int64, const wchar_t **))(*(_QWORD *)ppv + 40LL))(ppv, 2147647488LL, &v5) >= 0)
          && (qword_1806DA480 & 1) != 0 )
        {
          sub_180510A54(v3, &stru_180621BB0, v5);
        }
        sub_18011D8E0((void **)&v5);
      }
      sub_18001DEC0((__int64 *)&ppv);
    }
  }
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
}
