/*
 * XREFs of ?ScaleFactorToResourceScale@MRTHelper@WindowsTip@UI@Internal@Windows@@AEBA?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1803FC8B4
 * Callers:
 *     ?InitializeMRTObjects@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803FA468 (-InitializeMRTObjects@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::MRTHelper::ScaleFactorToResourceScale(
        Windows::Internal::UI::WindowsTip::MRTHelper *this,
        int scaleFactor)
{
  int v2; // edx
  int v3; // edx
  __int64 result; // rax
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx

  if ( scaleFactor <= 200 )
  {
    if ( scaleFactor == 200 )
      return 9LL;
    v2 = scaleFactor - 100;
    if ( v2 )
    {
      v3 = v2 - 20;
      if ( !v3 )
        return 7LL;
      result = 5LL;
      v5 = v3 - 5;
      if ( !v5 )
        return 8LL;
      v6 = v5 - 15;
      if ( !v6 )
        return 1LL;
      v7 = v6 - 10;
      if ( !v7 )
        return 4LL;
      v8 = v7 - 10;
      if ( !v8 )
        return result;
      v9 = v8 - 15;
      if ( v9 )
      {
        if ( v9 == 5 )
          return 2LL;
        return 0LL;
      }
      return 9LL;
    }
    return 0LL;
  }
  v10 = scaleFactor - 225;
  if ( !v10 )
    return 6LL;
  v11 = v10 - 25;
  if ( !v11 )
    return 12LL;
  v12 = v11 - 50;
  if ( !v12 )
    return 13LL;
  v13 = v12 - 50;
  if ( !v13 )
    return 14LL;
  v14 = v13 - 50;
  if ( !v14 )
    return 14LL;
  v15 = v14 - 50;
  if ( v15 && v15 != 50 )
    return 0LL;
  return 15LL;
}
