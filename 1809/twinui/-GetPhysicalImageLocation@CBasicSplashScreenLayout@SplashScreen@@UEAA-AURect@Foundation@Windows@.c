/*
 * XREFs of ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x180422DF0
 * Callers:
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x1803C4698 (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA?AURect@Foundation@Windows@@AEBUSize@45@AEBU345@@Z @ 0x180422F70 (-_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA-AURect@Foundation@Windows@@A.c)
 */

__m128i *__fastcall SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(_DWORD *a1, __m128i *a2)
{
  int v4; // eax
  int v5; // edx
  int v6; // esi
  int v7; // eax
  int v8; // edx
  float v9; // xmm6_4
  float v10; // xmm1_4
  float v11; // xmm6_4
  float v12; // xmm1_4
  __m128i v13; // xmm0
  __m128i *result; // rax
  _BYTE v15[16]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-30h]

  v4 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 48LL))(a1);
  v5 = a1[6];
  v6 = v4;
  v16 = 0LL;
  v17 = 0LL;
  v7 = MulDiv(300, v5, 100);
  v8 = a1[6];
  v9 = (float)v7;
  *((float *)&v17 + 1) = (float)v7;
  v10 = (float)MulDiv(620, v8, 100);
  *(float *)&v17 = v10;
  if ( v6 == 1 )
  {
    v11 = v9 * 0.75;
    v12 = v10 * 0.75;
LABEL_5:
    v17 = __PAIR64__(LODWORD(v11), LODWORD(v12));
    goto LABEL_6;
  }
  if ( !v6 )
  {
    v11 = v9 * 0.5;
    v12 = v10 * 0.5;
    goto LABEL_5;
  }
LABEL_6:
  v13 = _mm_loadu_si128((const __m128i *)SplashScreen::CBasicSplashScreenLayout::_CenterImageWithRounding(
                                           v15,
                                           a1 + 2,
                                           &v16));
  result = a2;
  *a2 = v13;
  return result;
}
