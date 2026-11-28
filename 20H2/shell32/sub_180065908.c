/*
 * XREFs of sub_180065908 @ 0x180065908
 * Callers:
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_1804DAAB0 @ 0x1804DAAB0 (sub_1804DAAB0.c)
 *     sub_1804DC910 @ 0x1804DC910 (sub_1804DC910.c)
 *     sub_1805669B4 @ 0x1805669B4 (sub_1805669B4.c)
 *     sub_180566B88 @ 0x180566B88 (sub_180566B88.c)
 *     sub_180566CD0 @ 0x180566CD0 (sub_180566CD0.c)
 *     sub_180567110 @ 0x180567110 (sub_180567110.c)
 *     sub_180567450 @ 0x180567450 (sub_180567450.c)
 *     sub_18056872C @ 0x18056872C (sub_18056872C.c)
 * Callees:
 *     sub_180031ACC @ 0x180031ACC (sub_180031ACC.c)
 *     sub_180065A18 @ 0x180065A18 (sub_180065A18.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180569434 @ 0x180569434 (sub_180569434.c)
 *     sub_18056A584 @ 0x18056A584 (sub_18056A584.c)
 *     sub_18056AF04 @ 0x18056AF04 (sub_18056AF04.c)
 *     sub_18056AFB4 @ 0x18056AFB4 (sub_18056AFB4.c)
 *     sub_18056B0C0 @ 0x18056B0C0 (sub_18056B0C0.c)
 */

__int64 __fastcall sub_180065908(_DWORD *a1, char a2)
{
  unsigned int v4; // eax
  int v5; // eax
  HKEY v6; // rcx
  __int64 v8; // rdi
  int v9[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+30h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp+38h]

  a1[6] = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Personalization\\Desktop Slideshow", 0, 1u, &hKey) )
  {
    if ( a2 && (int)sub_180031ACC(0, (LPVOID *)v9) >= 0 )
    {
      v8 = *(_QWORD *)v9;
      if ( (int)sub_18056A584(v9[0]) < 0 )
      {
        sub_18056AF04(a1, 0LL);
      }
      else
      {
        sub_18056AF04(a1, lpMem);
        sub_180569434(lpMem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( (int)sub_180068D9C(hKey, 0LL, L"Interval", &v10) >= 0 )
      sub_18056AFB4(a1, v10);
    if ( (int)sub_180068D9C(hKey, 0LL, L"Shuffle", &v10) >= 0 )
      sub_18056B0C0(a1, v10 != 0);
    v4 = sub_180065A18(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration");
    a1[2] = v4;
    if ( v4 )
    {
      if ( v4 < 0xFA )
        v4 = 250;
      a1[2] = v4;
    }
    v5 = sub_180065A18(L"Control Panel\\Personalization\\Desktop Slideshow", L"Flags");
    v6 = hKey;
    a1[8] = v5;
    RegCloseKey(v6);
  }
  a1[7] = 0;
  return 0LL;
}
